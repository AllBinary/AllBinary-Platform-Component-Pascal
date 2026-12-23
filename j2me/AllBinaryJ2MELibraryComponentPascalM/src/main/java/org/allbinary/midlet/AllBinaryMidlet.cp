(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.midlet*)

(*jclass AllBinaryMidlet extends MIDlet implements CommandListener*)
TYPE
  AllBinaryMidlet* = POINTER TO AllBinaryMidletDesc;
  AllBinaryMidletDesc* = EXTENSIBLE RECORD (MIDletDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_SET_DISPLAY*: Object;
    f_SETTING_*: Object;
    f__DISPLAY_*: Object;
    f_SETTING_NO_TITLE*: Object;
    f_hashtable*: Object;
    f_midletDestroyed*: BOOLEAN;
  END;
VAR
  AllBinaryMidlet__sinit: BOOLEAN;
  AllBinaryMidlet__sv_NULL_ALLBINARY_MIDLET*: Object;
PROCEDURE AllBinaryMidlet__sget_NULL_ALLBINARY_MIDLET*(): Object; BEGIN AllBinaryMidlet__clinit(); RETURN AllBinaryMidlet__sv_NULL_ALLBINARY_MIDLET END AllBinaryMidlet__sget_NULL_ALLBINARY_MIDLET;
PROCEDURE AllBinaryMidlet__sset_NULL_ALLBINARY_MIDLET*(v: Object): Object; BEGIN AllBinaryMidlet__clinit(); AllBinaryMidlet__sv_NULL_ALLBINARY_MIDLET := v; RETURN v END AllBinaryMidlet__sset_NULL_ALLBINARY_MIDLET;
PROCEDURE AllBinaryMidlet__clinit*();
BEGIN
    IF AllBinaryMidlet__sinit THEN RETURN END;
    AllBinaryMidlet__sinit := TRUE;
    MIDlet__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryMidlet__sv_NULL_ALLBINARY_MIDLET := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryMidlet__clinit;
PROCEDURE AllBinaryMidlet__initFields*(this: AllBinaryMidlet);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_SET_DISPLAY := jr_str("setDisplay");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SETTING_ := jr_str("Setting: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f__DISPLAY_ := jr_str(" Display: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SETTING_NO_TITLE := jr_str("Setting: No Title, Display: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryMidlet__initFields;
PROCEDURE AllBinaryMidlet__s_getNullInstance_0__p*(): Object;
BEGIN
    AllBinaryMidlet__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (AllBinaryMidlet__sget_NULL_ALLBINARY_MIDLET() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(AllBinaryMidlet__sget_NULL_ALLBINARY_MIDLET(), AllBinaryMidlet__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_AllBinaryMidlet(AllBinaryMidlet__sget_NULL_ALLBINARY_MIDLET());
    RETURN NIL;
END AllBinaryMidlet__s_getNullInstance_0__p;
PROCEDURE AllBinaryMidlet__init_0__p*(this: AllBinaryMidlet);
BEGIN
    MIDlet__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryMidlet__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), this, jr_str("AllBinaryMidlet::AllBinaryMidlet"));
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryMidlet__init_0__p;
PROCEDURE AllBinaryMidlet__new_0__p*(): Object;
  VAR this: AllBinaryMidlet;
BEGIN
    AllBinaryMidlet__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryMidlet__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryMidlet__new_0__p;
(*jparams AllBinaryMidlet__m_setDisplay_1__pO_rV Displayable*)
PROCEDURE (VAR this: AllBinaryMidletDesc) m_setDisplay_1__pO_rV*(l_newDisplay: Object), EXTENSIBLE;
  VAR
    l_title: Object;
    l_display: Object;
BEGIN
        l_title := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF (l_newDisplay # NullCanvas__sget_NULL_CANVAS()) THEN
            l_title := jm_getTitle_0__h__cDisplayable(l_newDisplay);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_title = NIL) THEN
                l_title := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_SETTING_), l_title), this.f__DISPLAY_), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_newDisplay))), this.jself, this.f_SET_DISPLAY);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_display := AllBinaryMidlet__u_getDisplay_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setCurrent_1__hO__cDisplay(l_display, l_newDisplay);
        IF jr_exc # NIL THEN RETURN END;
END m_setDisplay_1__pO_rV;
PROCEDURE (VAR this: AllBinaryMidletDesc) m_getDisplay_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Display__s_getDisplay_1__hO(this.jself);
    RETURN NIL;
END m_getDisplay_0__p_rO;
PROCEDURE (VAR this: AllBinaryMidletDesc) m_getCurrentDisplayable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getCurrent_0__h__cDisplay(Display__s_getDisplay_1__hO(this.jself));
    RETURN NIL;
END m_getCurrentDisplayable_0__p_rO;
PROCEDURE (VAR this: AllBinaryMidletDesc) m_setDestroyed_1__pZ_rV*(l_destroyed: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_midletDestroyed := l_destroyed;
END m_setDestroyed_1__pZ_rV;
PROCEDURE (VAR this: AllBinaryMidletDesc) m_isDestroyed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_midletDestroyed;
    RETURN FALSE;
END m_isDestroyed_0__p_rZ;
PROCEDURE (VAR this: AllBinaryMidletDesc) m_startApp_0__p_rV*(), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_startApp_0__p_rV;
PROCEDURE (VAR this: AllBinaryMidletDesc) m_pauseApp_0__p_rV*(), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_pauseApp_0__p_rV;
PROCEDURE (VAR this: AllBinaryMidletDesc) m_destroyAppInRunnable_2__pZZ_rV*(l_unconditional: BOOLEAN; l_isProgress: BOOLEAN), EXTENSIBLE;
BEGIN
END m_destroyAppInRunnable_2__pZZ_rV;
PROCEDURE (VAR this: AllBinaryMidletDesc) m_destroyApp_1__pZ_rV*(l_unconditional: BOOLEAN), EXTENSIBLE;
  VAR
    l_METHOD_NAME: Object;
    l_e: Object;
    jres_N88260: Object;
    jexc_N88260: Object;
    jtbrk_N88260: BOOLEAN;
    jtcont_N88260: BOOLEAN;
  PROCEDURE jtry_N88260();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(Memory__s_getInfo_0__h(), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryMidlet__u_setDestroyed_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N88260;
BEGIN
        l_METHOD_NAME := jr_str("AllBinaryMidlet::destroyApp");
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N88260 := FALSE; jtcont_N88260 := FALSE; jres_N88260 := NIL;
        jtry_N88260(); jres_N88260 := jr_takeExc();
        IF jres_N88260 # NIL THEN
            jexc_N88260 := jr_excObj(jres_N88260);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N88260) THEN
                l_e := jexc_N88260;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, l_METHOD_NAME, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N88260);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_destroyApp_1__pZ_rV;
(*jparams AllBinaryMidlet__m_setStartStateHashtable_1__pO_rV ABHashtable*)
PROCEDURE (VAR this: AllBinaryMidletDesc) m_setStartStateHashtable_1__pO_rV*(l_hashtable: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_hashtable))), this.jself, jr_str("setStartStateHashtable"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_hashtable := l_hashtable;
END m_setStartStateHashtable_1__pO_rV;
PROCEDURE (VAR this: AllBinaryMidletDesc) m_getStartStateHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), this.f_hashtable))), this.jself, jr_str("getStartStateHashtable"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_hashtable;
    RETURN NIL;
END m_getStartStateHashtable_0__p_rO;
PROCEDURE (VAR this: AllBinaryMidletDesc) m_getCurrentStateHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getStateHashtable"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_NULL_TABLE__cStdUtil(StdUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getCurrentStateHashtable_0__p_rO;
(*jparams AllBinaryMidlet__m_commandAction_2__pOO_rV Command,Displayable*)
PROCEDURE (VAR this: AllBinaryMidletDesc) m_commandAction_2__pOO_rV*(l_command: Object; l_displayable: Object), EXTENSIBLE;
BEGIN
END m_commandAction_2__pOO_rV;

