# pipex

> A C re-creation of the shell pipeline `< infile cmd1 | cmd2 > outfile`.

42 school project (cursus).

## Build / Setup

```sh
git clone https://github.com/42-cursus/pipex.git
cd pipex
```

```sh
make
```

`make clean`, `make fclean` and `make re` are also available.

## Usage

```sh
./pipex infile "grep a" "wc -l" outfile
```

Equivalent to `< infile grep a | wc -l > outfile`. Command arguments are split on spaces, without quote handling.

`make bonus` builds `pipex_bonus`, which is unfinished: it opens the files but does not run the commands.

## Structure

- `mandatory/` — sources
- `bonus/` — unfinished bonus
- `includes/` — headers
- `libft/` — bundled library with `ft_printf`

The source file headers credit `cllovio` as author.
