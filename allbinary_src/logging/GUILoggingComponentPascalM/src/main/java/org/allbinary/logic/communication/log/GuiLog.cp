(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass GuiLog extends Object*)
TYPE
  GuiLog* = POINTER TO GuiLogDesc;
  GuiLogDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logFormatUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  GuiLog__sinit: BOOLEAN;
  GuiLog__sv_instance*: Object;
PROCEDURE GuiLog__sget_instance*(): Object; BEGIN GuiLog__clinit(); RETURN GuiLog__sv_instance END GuiLog__sget_instance;
PROCEDURE GuiLog__sset_instance*(v: Object): Object; BEGIN GuiLog__clinit(); GuiLog__sv_instance := v; RETURN v END GuiLog__sset_instance;
PROCEDURE GuiLog__clinit*();
BEGIN
    IF GuiLog__sinit THEN RETURN END;
    GuiLog__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GuiLog__sv_instance := GuiLog__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GuiLog__clinit;
PROCEDURE GuiLog__initFields*(this: GuiLog);
BEGIN
    this.f_logFormatUtil := LogFormatUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GuiLog__initFields;
PROCEDURE GuiLog__s_getInstance_0__p*(): Object;
BEGIN
    GuiLog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GuiLog__sget_instance();
    RETURN NIL;
END GuiLog__s_getInstance_0__p;
PROCEDURE GuiLog__init_0__p*(this: GuiLog);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GuiLog__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GuiLog__init_0__p;
PROCEDURE GuiLog__new_0__p*(): Object;
  VAR this: GuiLog;
BEGIN
    GuiLog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GuiLog__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GuiLog__new_0__p;
PROCEDURE (VAR this: GuiLogDesc) m_showDialog_1__pT_rV*(l_msg: Object), EXTENSIBLE;
  VAR
    l_error: Object;
    l_size: INTEGER;
    l_x: INTEGER;
    l_y: INTEGER;
BEGIN
        l_error := JDialog__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := (jm_length_0__h__cString(l_msg) * 9);
        IF jr_exc # NIL THEN RETURN END;
        l_x := l_size;
        IF (l_x > 550) THEN
            l_x := 550;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(jm_getContentPane_0__h__cJDialog(l_error), GridLayout__new_2__hII(1, 1));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_size > 255) THEN
            l_y := 550;
            jm_setSize_2__hII__cJDialog(l_error, l_x, l_y);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO(jm_getContentPane_0__h__cJDialog(l_error), JScrollPane__new_1__hO(JTextArea__new_1__hT(l_msg)));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_size > 0) THEN
            l_y := 50;
            jm_setSize_2__hII__cJDialog(l_error, l_x, l_y);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO(jm_getContentPane_0__h__cJDialog(l_error), JScrollPane__new_1__hO(JLabel__new_1__hT(l_msg)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_show_0__h__cJDialog(l_error);
        IF jr_exc # NIL THEN RETURN END;
END m_showDialog_1__pT_rV;
PROCEDURE (VAR this: GuiLogDesc) m_put_3__pTOT_rT*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object): Object, EXTENSIBLE;
BEGIN
        RETURN GuiLog__u_put_4__hTOTN(this.jself, l_specialMessage, l_anyType, l_functionName, NIL);
    RETURN NIL;
END m_put_3__pTOT_rT;
PROCEDURE (VAR this: GuiLogDesc) m_put_4__pTOTO_rT*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object; l_exception: Object): Object, EXTENSIBLE;
  VAR
    l_data: Object;
    l_e: Object;
    jres_N69086: Object;
    jexc_N69086: Object;
    jtbrk_N69086: BOOLEAN;
    jtcont_N69086: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69086();
  BEGIN
            l_data := jm_get_4__hTTTO__cLogFormatUtil(this.f_logFormatUtil, l_specialMessage, jm_getName_0__h__cClass(jr_classOf(l_anyType)), l_functionName, l_exception);
            IF jr_exc # NIL THEN RETURN END;
            GuiLog__u_showDialog_1__hT(this.jself, l_data);
            IF jr_exc # NIL THEN RETURN END;
            jm_println_1__hT__cPrintStream(System__sget_out(), l_data);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_data; jret := TRUE; RETURN;
  END jtry_N69086;
BEGIN
        jtbrk_N69086 := FALSE; jtcont_N69086 := FALSE; jres_N69086 := NIL;
        jtry_N69086(); jres_N69086 := jr_takeExc();
        IF jres_N69086 # NIL THEN
            jexc_N69086 := jr_excObj(jres_N69086);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69086) THEN
                l_e := jexc_N69086;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("put"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Logging Error");
            ELSE
                jr_throw(jres_N69086);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_put_4__pTOTO_rT;
PROCEDURE (VAR this: GuiLogDesc) m_put_3__pTTT_rT*(l_specialMessage: Object; l_className: Object; l_functionName: Object): Object, EXTENSIBLE;
BEGIN
        RETURN GuiLog__u_put_4__hTTTN(this.jself, l_specialMessage, l_className, l_functionName, NIL);
    RETURN NIL;
END m_put_3__pTTT_rT;
PROCEDURE (VAR this: GuiLogDesc) m_put_4__pTTTO_rT*(l_specialMessage: Object; l_className: Object; l_functionName: Object; l_exception: Object): Object, EXTENSIBLE;
  VAR
    l_data: Object;
    l_e: Object;
    jres_N69605: Object;
    jexc_N69605: Object;
    jtbrk_N69605: BOOLEAN;
    jtcont_N69605: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69605();
  BEGIN
            l_data := jm_get_4__hTTTO__cLogFormatUtil(this.f_logFormatUtil, l_specialMessage, l_className, l_functionName, l_exception);
            IF jr_exc # NIL THEN RETURN END;
            GuiLog__u_showDialog_1__hT(this.jself, l_data);
            IF jr_exc # NIL THEN RETURN END;
            jm_println_1__hT__cPrintStream(System__sget_out(), l_data);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_data; jret := TRUE; RETURN;
  END jtry_N69605;
BEGIN
        jtbrk_N69605 := FALSE; jtcont_N69605 := FALSE; jres_N69605 := NIL;
        jtry_N69605(); jres_N69605 := jr_takeExc();
        IF jres_N69605 # NIL THEN
            jexc_N69605 := jr_excObj(jres_N69605);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69605) THEN
                l_e := jexc_N69605;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("put"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Logging Error");
            ELSE
                jr_throw(jres_N69605);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_put_4__pTTTO_rT;

