include Makefile.vars

# ************************************ ALL *********************************** #

all:	$(LIB) $(NAME)

$(LIB):		
		@make -s -C $(LIB_DIR);

$(NAME):	$(OBJS)
	@$(CC) $(CFLAGS) -o $@ $(OBJS) -L$(LIB_DIR) -lft
	@$(PRINT) -n "$(Y)Creating executable $@ from objects ";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT1);$(ERASE)
	@$(PRINT) "$(G)Executable $@ successfully created$(O)"
	@$(PRINT) $(BANNER)

mandatory_directory:
			@mkdir -p $(MAN_DIR)$(SOR)
			@mkdir -p $(MAN_DIR)$(PARS)
			@mkdir -p $(MAN_DIR)$(INSER)

# $(MAN_DIR)%.o:	%.c | mandatory_directory
# 				@$(CC) $(CFLAGS) -c $< -o $@

# ********************************** BONUS *********************************** #

bonus: $(LIB) $(NAME) $(BNS_NME)

$(BNS_NME): $(BNS_OBJS)
	@$(CC) $(CFLAGS) -o $@ $(BNS_OBJS) -L$(LIB_DIR) -lft
	@$(PRINT) -n "$(Y)Creating executable $(NAME)_$@  from objects ";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT0.3)
	@$(PRINT) -n ".";$(WAIT1);$(ERASE)
	@$(PRINT) "$(G)Executable $@ successfully created$(O)"
	@$(PRINT) "**********************************************"
	@$(PRINT) "*$(Y)   ______       _    _  _  _        ______  $(O)*"
	@$(PRINT) "*$(Y)  (_____ \     | |  | || || |  /\  (_____ \ $(O)*"
	@$(PRINT) "*$(Y)   _____) )     \ \ | || || | /  \  _____) )$(O)*"
	@$(PRINT) "*$(Y)  |  ____/       \ \| ||_|| |/ /\ \|  ____/ $(O)*"
	@$(PRINT) "*$(Y)  | |_______ _____) ) |___| | |__| | |      $(O)*"
	@$(PRINT) "*$(Y)  |_(_______|______/ \______|______|_|      $(O)*"
	@$(PRINT) "*$(V) Made by : jjorda         $(P)+-+-+-+-+-+$        $(O)*"
	@$(PRINT) "*$(V) Started : 06/11/2024     $(P)|B|O|N|U|S|$        $(O)*"
	@$(PRINT) "*$(V) Finished : 30/11/2024    $(P)+-+-+-+-+-+$        $(O)*"
	@$(PRINT) "**********************************************"

bonus_directory: mandatory_directory
			@mkdir -p $(BNS_DIR)$(BNS)

$(BNS_DIR)%.o:	%.c | bonus_directory
				@$(CC) $(CFLAGS) -c $< -o $@

# ********************************** DEBUG *********************************** #

debug: 	$(LIB) $(OBJS)
	@$(CC) -g -o $(NAME) $(SRCS) libft/libft.a 
	@$(PRINT) "*********************************************************"
	@$(PRINT) "*$(Y)                                                       $(O)*"
	@$(PRINT) "*$(Y)                                                       $(O)*"
	@$(PRINT) "*$(Y)     ██████  ███████ ██████  ██    ██  ██████          $(O)*"
	@$(PRINT) "*$(Y)     ██   ██ ██      ██   ██ ██    ██ ██               $(O)*"
	@$(PRINT) "*$(Y)     ██   ██ █████   ██████  ██    ██ ██   ███         $(O)*"
	@$(PRINT) "*$(Y)     ██   ██ ██      ██   ██ ██    ██ ██    ██         $(O)*"
	@$(PRINT) "*$(Y)     ██████  ███████ ██████   ██████   ██████          $(O)*"
	@$(PRINT) "*                                                       $(O)*"
	@$(PRINT) "*$(V)     Made by : jjorda                                  $(O)*"
	@$(PRINT) "*$(V)     Started : 06/11/2024                              $(O)*"
	@$(PRINT) "*$(V)                                                       $(O)*"
	@$(PRINT) "*********************************************************"

# ********************************** A.OUT *********************************** #

$(APP):	
		@find -name $(APP) -delete
		@make $(APP) -s -C $(LIB_DIR)


# ********************************** CLEAN *********************************** #

clean:	
		@make clean -s -C $(LIB_DIR)
		@$(RM)r $(OBJS_DIR)

# ********************************** FCLEAN ********************************** #

fclean:	clean 
		@make fclean -s -C $(LIB_DIR)
		@$(RM) $(NAME) $(BNS_NME)

# ************************************ RE ************************************ #

re:			fclean all

rebonus:	fclean bonus

party:
					@printf "\033c"
					@echo "\n\$(P)♪┏(・o･)┛♪"
					@sleep 1
					@printf "\033c"
					@echo "$(Y)♪┗(・o･)┓♪"
					@sleep 1
					@printf "\033c"
					@echo "\n$(B)♪┏(・o･)┛♪"
					@sleep 1
					@printf "\033c"
					@echo "$(V)♪┗(・o･)┓♪\n"

parrot: 
		@curl parrot.live

# ********************************** PHONY *********************************** #

.PHONY:	all bonus debug a.out clean fclean re rebonus party parrot

# *********************************** COLOR ********************************** #

# BLACK
O	= \033[0m

#RED
R	= \033[31m
#GREEN
G	= \033[32m
#YELLOW
Y	= \033[33m
#VIOLET
V	= \033[34m
#PINK
P	= \033[35m
#BLUE
B	= \033[36m