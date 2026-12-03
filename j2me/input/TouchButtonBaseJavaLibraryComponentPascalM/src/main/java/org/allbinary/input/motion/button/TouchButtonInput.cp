(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonInput extends Input implements GameKeyEventSourceInterface*)
TYPE
  TouchButtonInput* = POINTER TO TouchButtonInputDesc;
  TouchButtonInputDesc* = EXTENSIBLE RECORD (InputDesc)
    f_logUtil*: Object;
    f_gameKeyEventFactory*: Object;
    f_TOUCH_BUTTON_SOURCE_ID*: INTEGER;
    f_gameKeyEvent*: Object;
  END;
VAR
  TouchButtonInput__sinit: BOOLEAN;
PROCEDURE TouchButtonInput__clinit*();
BEGIN
    IF TouchButtonInput__sinit THEN RETURN END;
    TouchButtonInput__sinit := TRUE;
    Input__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonInput__clinit;
PROCEDURE TouchButtonInput__initFields*(this: TouchButtonInput);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameKeyEventFactory := GameKeyEventFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_TOUCH_BUTTON_SOURCE_ID := jgetf_TOUCH_BUTTON_SOURCE_ID__cGameKeyEventFactory(this.f_gameKeyEventFactory);
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameKeyEvent := GameKeyEvent__sget_NONE();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonInput__initFields;
PROCEDURE TouchButtonInput__init_2__pIT*(this: TouchButtonInput; l_id: INTEGER; l_name: Object);
  VAR
    l_inputFactory: Object;
BEGIN
        Input__init_2__hIT(this, l_id, l_name);
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_inputFactory := InputFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hIO__cInputFactory(l_inputFactory, TouchButtonInput__u_getId_0__h(this), this);
        IF jr_exc # NIL THEN RETURN END;
END TouchButtonInput__init_2__pIT;
PROCEDURE TouchButtonInput__new_2__pIT*(l_id: INTEGER; l_name: Object): Object;
  VAR this: TouchButtonInput;
BEGIN
    TouchButtonInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonInput__init_2__pIT(this, l_id, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonInput__new_2__pIT;
PROCEDURE (VAR this: TouchButtonInputDesc) m_update_1__pO_rV*(l_inputToGameKeyMapping: Object), EXTENSIBLE;
  VAR
    l_gameKey: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69448: Object;
    jexc_N69448: Object;
    jtbrk_N69448: BOOLEAN;
    jtcont_N69448: BOOLEAN;
  PROCEDURE jtry_N69448();
  BEGIN
            l_gameKey := jm_getInstance_1__hI__cInputToGameKeyMapping(l_inputToGameKeyMapping, TouchButtonInput__u_getId_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            this.f_gameKeyEvent := jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(this.f_gameKeyEventFactory, this.jself, l_gameKey);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69448;
BEGIN
        jtbrk_N69448 := FALSE; jtcont_N69448 := FALSE; jres_N69448 := NIL;
        jtry_N69448(); jres_N69448 := jr_takeExc();
        IF jres_N69448 # NIL THEN
            jexc_N69448 := jr_excObj(jres_N69448);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69448) THEN
                l_e := jexc_N69448;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_UPDATE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N69448);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: TouchButtonInputDesc) m_getSourceId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_TOUCH_BUTTON_SOURCE_ID;
    RETURN 0;
END m_getSourceId_0__p_rI;
PROCEDURE (VAR this: TouchButtonInputDesc) m_getGameKeyEvent_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameKeyEvent;
    RETURN NIL;
END m_getGameKeyEvent_0__p_rO;

