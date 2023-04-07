
# ====================== VARIABLES ====================== #

# ---- Final executable ---- #
NAME		=	pipex

LIBFT		=	${DIR_LIBFT}/libft.a

# ---- Directories ---- #
DIR_HEADERS	=	includes/
DIR_SRCS 	=	mandatory/
DIR_LIBFT 	=	libft/
DIR_BONUS	=	bonus/
DIR_OBJS 	=	.objs/

# ---- Files path ---- #
HEADERS 	= 	${DIR_HEADERS}pipex.h\
				${DIR_HEADERS}pipex_bonus.h

SRCS		=	${DIR_SRCS}pipex.c\
				${DIR_SRCS}parsing.c\
				${DIR_SRCS}utils.c

SRCS_B		=	${DIR_BONUS}parsing_bonus.c\
				${DIR_BONUS}pipex_bonus.c\
				${DIR_BONUS}utils_bonus.c 

OBJS		=	${addprefix ${DIR_OBJS},${SRCS:.c=.o}}
OBJS_B		=	${addprefix ${DIR_OBJS},${SRCS_B:.c=.o}}

# ---- Flag ---- #
CFLAGS 		= 	-Wall -Werror -Wextra -I ${DIR_LIBFT} -I ${DIR_HEADERS}

# ====================== RULES ====================== #
# ---- Compiled rules ---- #
all:	${NAME}

${DIR_OBJS}%.o: %.c ${HEADERS} ${LIBFT}
				@ mkdir -p ${shell dirname $@}
				${CC} ${CFLAGS} -c $< -o $@

${NAME}: 	 	libft ${OBJS}
				${CC} ${OBJS} ${CFLAGS} ${LIBFT} -o ${NAME}

bonus:			libft ${OBJS_B}
				${CC} ${OBJS_B} ${CFLAGS} ${LIBFT} -o ${NAME}_bonus
libft:
				${MAKE} -C ${DIR_LIBFT}

# ---- Usual rules --- #
clean:
				make fclean -C ${DIR_LIBFT}
				${RM} -rf ${DIR_OBJS}

fclean:			clean
				${RM} ${NAME} ${NAME}_bonus
				make fclean -C ${DIR_LIBFT}

re: 			fclean all

.PHONY: all re clean fclean libft bonus