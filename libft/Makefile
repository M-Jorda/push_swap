# *********************************** NAME *********************************** #

NAME	= libft.a

# ****************************** SHELL COMMAND ******************************* #

RM			= rm
FINDBYNAME	= find -name
PRINT		= echo
WAIT1		= sleep 1
WAIT0.3		= sleep 0.3
ERASE		= printf "\033[2K\r"

# *********************************** REPO *********************************** #

OBJSDIR	= obj

# ********************************** FILES *********************************** #

SRCS	= $(SRC_CON) $(SRC_MEM) $(SRC_PRT) $(SRC_SCH) $(SRC_MAN) $(SRC_SEA) \
		$(SRC_LST) $(SRC_PF) $(SRC_PER) $(SRC_GNL) $(MOVE) $(ERROR)

ERR		= error/
ERROR	= $(ERR)err.c $(ERR)bonus_err.c

MOV		= move/
MOVE	= $(MOV)swap.c $(MOV)push.c $(MOV)rotate.c $(MOV)reverse.c

CONV	= convertion/
SRC_CON	= $(CONV)ft_atoi.c $(CONV)ft_itoa.c $(CONV)ft_tolower.c				\
		$(CONV)ft_toupper.c $(CONV)ft_atol.c

MEMO	= memory/
SRC_MEM	= $(MEMO)ft_calloc.c $(MEMO)ft_mallocfailed.c $(MEMO)ft_realloc.c	\
		$(MEMO)ft_split.c $(MEMO)ft_strdup.c $(MEMO)ft_strjoin.c			\
		$(MEMO)ft_strmapi.c $(MEMO)ft_strtrim.c $(MEMO)ft_substr.c			\
		$(MEMO)ft_leak.c $(MEMO)ft_freevctr.c $(MEMO)ft_vctrrealloc.c		\
		

PRIN	= print/
SRC_PRT	= $(PRIN)ft_putchar_fd.c $(PRIN)ft_putendl_fd.c						\
		$(PRIN)ft_putnbr_fd.c $(PRIN)ft_putstr_fd.c

SEAR	= search/
SRC_SCH	= $(SEAR)ft_isalnum.c $(SEAR)ft_isalpha.c $(SEAR)ft_isspace.c		\
		$(SEAR)ft_isascii.c $(SEAR)ft_isdigit.c $(SEAR)ft_isprint.c			\
		$(SEAR)ft_count_word.c $(SEAR)ft_isesc.c $(SEAR)ft_issign.c			\
		$(SEAR)ft_isvalid.c $(SEAR)ft_issort.c

MANI	= manipulation/
SRC_MAN	= $(MANI)ft_bzero.c $(MANI)ft_memcpy.c $(MANI)ft_memmove.c			\
		$(MANI)ft_memset.c $(MANI)ft_striteri.c $(MANI)ft_strlcat.c			\
		$(MANI)ft_strlcpy.c $(MANI)ft_strcat.c $(MANI)ft_strcpy.c			\
		$(MANI)ft_strncpy.c $(MANI)ft_strcpy_esc.c
# $(MANI)ft_swap_int.c

STRS	= str_search/
SRC_SEA	= $(STRS)ft_memchr.c $(STRS)ft_strcmp.c $(STRS)ft_memcmp.c			\
		$(STRS)ft_strchr.c $(STRS)ft_strlen.c $(STRS)ft_strncmp.c			\
		$(STRS)ft_strnstr.c $(STRS)ft_strrchr.c $(STRS)ft_strlen_esc.c

LST	= list/
SRC_LST	= $(LST)ft_lstnew.c $(LST)ft_lstadd_back.c $(LST)ft_lstfree.c		\
		$(LST)ft_lstadd_front.c  $(LST)ft_lstsize.c $(LST)ft_lstn-3.c		\
		$(LST)ft_lstlast.c $(LST)ft_lstn-2.c $(LST)ft_nextlst.c				\
		$(LST)ft_args.c
# $(LST)ft_lstnew_mall.c $(LST)ft_lstclear.c $(LST)ft_lstdelone.c
# $(LST)ft_lstiter.c $(LST)ft_lstmap.c $(LST)ft_lstnewenv.c

PRIF	= print/ft_printf/
SRC_PF	= $(PRIF)ft_printf.c $(PRIF)ft_printf_utils.c

PRER	= print/ft_printerr/
SRC_PER	= $(PRER)ft_printerr.c $(PRER)ft_printerr_utils.c

GNL		= file/gnl/
SRC_GNL	= $(GNL)get_next_line.c $(GNL)get_next_line_utils.c					\
		$(GNL)get_next_line_fd.c $(GNL)get_next_line_utils_fd.c

# ********************************* OBJECTS ********************************** #

OBJS	= $(patsubst %.c, $(OBJSDIR)/%.o, $(SRCS))

APP		= a.out

# ************************************ ALL *********************************** #

all:	$(NAME)

$(NAME):	$(OBJS)
	@ar rcs $@ $(OBJS)
	@$(PRINT) -n "$(Y)Creating library static $@ from objects ";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT1);$(ERASE)
	@$(PRINT) "$(G)Library $@ successfully created$(O)"
	@$(PRINT) "*****************************************"
	@$(PRINT) "*$(Y)   _     __________  _______ _______   $(O)*"
	@$(PRINT) "*$(Y)  (_)   (_____)__  \(_______)_______)  $(O)*"
	@$(PRINT) "*$(Y)   _       _ ____)  )_____      _      $(O)*"
	@$(PRINT) "*$(Y)  | |     | |  __  (|  ___)    | |     $(O)*"
	@$(PRINT) "*$(Y)  | |_____| |_|__)  ) |        | |     $(O)*"
	@$(PRINT) "*$(Y)  |_______)___)____/|_|        |_|     $(O)*"
	@$(PRINT) "*$(V)  Made by : jjorda                     $(O)*"
	@$(PRINT) "*$(V)  Finished : 27/09/2024                $(O)*"
	@$(PRINT) "*$(V)  all a.out clean bonus fclean re      $(O)*"
	@$(PRINT) "*****************************************"

$(OBJSDIR)/%.o: %.c
	@mkdir -p $(dir $@)
	@clang -Wall -Wextra -Werror -c $< -o $@

# ********************************** A.OUT *********************************** #

$(APP):
	@$(PRINT) -n "$(R)Cleaning "a.out" files ";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT1);$(ERASE)
	@$(FINDBYNAME) $(APP) -delete
	@$(PRINT) "$(G)'$(APP)' files removed"

# ********************************** CLEAN *********************************** #

clean:
	@$(PRINT) -n "$(R)Cleaning objects files ";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT1);$(ERASE)
	@$(RM) -rf $(OBJSDIR)
	@$(FINDBYNAME) '*.o' -delete
	@$(PRINT) "$(G)object files removed"

# ********************************** FCLEAN ********************************** #

fclean:	clean 
	@$(PRINT) -n "$(R)Cleaning library ";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT1);$(ERASE)
	@$(RM) -f $(NAME)
	@$(PRINT) "$(G)Library removed"

# ************************************ RE ************************************ #

re:	fclean all

# ********************************** PHONY *********************************** #

.PHONY:	all a.out clean bonus fclean re

# *********************************** COLOR ********************************** #

# BLACK
O	= \033[0m

#RED
R	= \033[0;31m
#GREEN
G	= \033[0;32m
#YELLOW
Y	= \033[0;33m
#VIOLET
V	= \033[0;34m
