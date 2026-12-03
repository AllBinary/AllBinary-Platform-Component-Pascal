(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable.screen*)

(*jclass CommandForm extends Form implements MyCommandInterface MenuListener*)
TYPE
  CommandForm* = POINTER TO CommandFormDesc;
  CommandFormDesc* = EXTENSIBLE RECORD (FormDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_repaintProcessor*: Object;
    f_commandStack*: Object;
  END;
VAR
  CommandForm__sinit: BOOLEAN;
  CommandForm__sv_NULL_COMMAND_FORM*: Object;
PROCEDURE CommandForm__sget_NULL_COMMAND_FORM*(): Object; BEGIN CommandForm__clinit(); RETURN CommandForm__sv_NULL_COMMAND_FORM END CommandForm__sget_NULL_COMMAND_FORM;
PROCEDURE CommandForm__sset_NULL_COMMAND_FORM*(v: Object): Object; BEGIN CommandForm__clinit(); CommandForm__sv_NULL_COMMAND_FORM := v; RETURN v END CommandForm__sset_NULL_COMMAND_FORM;
PROCEDURE CommandForm__clinit*();
BEGIN
    IF CommandForm__sinit THEN RETURN END;
    CommandForm__sinit := TRUE;
    Form__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CommandForm__sv_NULL_COMMAND_FORM := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END CommandForm__clinit;
PROCEDURE CommandForm__initFields*(this: CommandForm);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_repaintProcessor := jm_create_1__hO__cScreenRepaintProcessorFactory(ScreenRepaintProcessorFactory__s_getInstance_0__h(), this);
    IF jr_exc # NIL THEN RETURN END;
END CommandForm__initFields;
PROCEDURE CommandForm__s_getNullCommandForm_0__p*(): Object;
BEGIN
    CommandForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (CommandForm__sget_NULL_COMMAND_FORM() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(CommandForm__sget_NULL_COMMAND_FORM(), CommandForm__new_4__hOTOO(NullCommandListener__sget_NULL_COMMAND_LISTENER(), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_CommandForm(CommandForm__sget_NULL_COMMAND_FORM());
    RETURN NIL;
END CommandForm__s_getNullCommandForm_0__p;
PROCEDURE CommandForm__init_4__pOTOO*(this: CommandForm; l_commandListener: Object; l_formTitle: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object);
  VAR
    l_e: Object;
    jres_N80032: Object;
    jexc_N80032: Object;
    jtbrk_N80032: BOOLEAN;
    jtcont_N80032: BOOLEAN;
  PROCEDURE jtry_N80032();
  BEGIN
            jm_process_0__h__cProcessor(this.f_repaintProcessor);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80032;
BEGIN
        Form__init_1__hT(this, l_formTitle);
        IF jr_exc # NIL THEN RETURN END;
        CommandForm__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_commandStack := jm_createStack_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N80032 := FALSE; jtcont_N80032 := FALSE; jres_N80032 := NIL;
        jtry_N80032(); jres_N80032 := jr_takeExc();
        IF jres_N80032 # NIL THEN
            jexc_N80032 := jr_excObj(jres_N80032);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80032) THEN
                l_e := jexc_N80032;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80032);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END CommandForm__init_4__pOTOO;
PROCEDURE CommandForm__new_4__pOTOO*(l_commandListener: Object; l_formTitle: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: CommandForm;
BEGIN
    CommandForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommandForm__init_4__pOTOO(this, l_commandListener, l_formTitle, l_backgrounBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommandForm__new_4__pOTOO;
PROCEDURE (VAR this: CommandFormDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
BEGIN
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: CommandFormDesc) m_open_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("open"));
        IF jr_exc # NIL THEN RETURN END;
END m_open_0__p_rV;
PROCEDURE (VAR this: CommandFormDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CLOSE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: CommandFormDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_process_0__h__cProcessor(this.f_repaintProcessor);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: CommandFormDesc) m_getSourceId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getSourceId_0__p_rI;
PROCEDURE (VAR this: CommandFormDesc) m_addCommand_1__pO_rV*(l_command: Object), EXTENSIBLE;
BEGIN
        jm_push_1__hO__cABStack(this.f_commandStack, l_command);
        IF jr_exc # NIL THEN RETURN END;
        CommandForm__super_addCommand_1__hO(this.jself, l_command);
        IF jr_exc # NIL THEN RETURN END;
END m_addCommand_1__pO_rV;
PROCEDURE (VAR this: CommandFormDesc) m_removeAllCommands_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cABStack(this.f_commandStack);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            CommandForm__super_removeCommand_1__hO(this.jself, jcast_Command(jm_pop_0__h__cABStack(this.f_commandStack)));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllCommands_0__p_rV;

