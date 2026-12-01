(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass CurrentlyPressedTouchButtonSingletonDebug extends CurrentlyPressedTouchButtonSingleton*)
TYPE
  CurrentlyPressedTouchButtonSingletonDebug* = POINTER TO CurrentlyPressedTouchButtonSingletonDebugDesc;
  CurrentlyPressedTouchButtonSingletonDebugDesc* = EXTENSIBLE RECORD (CurrentlyPressedTouchButtonSingletonDesc)
    f_string*: Object;
    f_listString*: Object;
    f_appendText*: Object;
    f_PRESSED_AND_FIRED*: Object;
    f_PRESSED_AND_NOT_FIRED*: Object;
    f_ASSOCIATED_RELEASED_AND_FIRED*: Object;
    f_RELEASED_AND_FIRED*: Object;
    f_RELEASED_AND_FIRED_2*: Object;
    f_RELEASED_AND_NOT_FIRED*: Object;
  END;
VAR
  CurrentlyPressedTouchButtonSingletonDebug__sinit: BOOLEAN;
  CurrentlyPressedTouchButtonSingletonDebug__sv_instanceC*: Object;
PROCEDURE CurrentlyPressedTouchButtonSingletonDebug__sget_instanceC*(): Object; BEGIN CurrentlyPressedTouchButtonSingletonDebug__clinit(); RETURN CurrentlyPressedTouchButtonSingletonDebug__sv_instanceC END CurrentlyPressedTouchButtonSingletonDebug__sget_instanceC;
PROCEDURE CurrentlyPressedTouchButtonSingletonDebug__sset_instanceC*(v: Object): Object; BEGIN CurrentlyPressedTouchButtonSingletonDebug__clinit(); CurrentlyPressedTouchButtonSingletonDebug__sv_instanceC := v; RETURN v END CurrentlyPressedTouchButtonSingletonDebug__sset_instanceC;
PROCEDURE CurrentlyPressedTouchButtonSingletonDebug__clinit*();
BEGIN
    IF CurrentlyPressedTouchButtonSingletonDebug__sinit THEN RETURN END;
    CurrentlyPressedTouchButtonSingletonDebug__sinit := TRUE;
    CurrentlyPressedTouchButtonSingleton__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CurrentlyPressedTouchButtonSingletonDebug__sv_instanceC := CurrentlyPressedTouchButtonSingletonDebug__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CurrentlyPressedTouchButtonSingletonDebug__clinit;
PROCEDURE CurrentlyPressedTouchButtonSingletonDebug__initFields*(this: CurrentlyPressedTouchButtonSingletonDebug);
BEGIN
    this.f_string := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_listString := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_appendText := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_PRESSED_AND_FIRED := jr_str("pressed & fired");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PRESSED_AND_NOT_FIRED := jr_str("pressed in button but not fired");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ASSOCIATED_RELEASED_AND_FIRED := jr_str("assoc. rel & fired");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RELEASED_AND_FIRED := jr_str("rel & fired 1");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RELEASED_AND_FIRED_2 := jr_str("rel & fired 2");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RELEASED_AND_NOT_FIRED := jr_str("rel & not fired");
    IF jr_exc # NIL THEN RETURN END;
END CurrentlyPressedTouchButtonSingletonDebug__initFields;
PROCEDURE CurrentlyPressedTouchButtonSingletonDebug__init_0__p*(this: CurrentlyPressedTouchButtonSingletonDebug);
BEGIN
    CurrentlyPressedTouchButtonSingleton__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CurrentlyPressedTouchButtonSingletonDebug__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CurrentlyPressedTouchButtonSingletonDebug__init_0__p;
PROCEDURE CurrentlyPressedTouchButtonSingletonDebug__new_0__p*(): Object;
  VAR this: CurrentlyPressedTouchButtonSingletonDebug;
BEGIN
    CurrentlyPressedTouchButtonSingletonDebug__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CurrentlyPressedTouchButtonSingletonDebug__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CurrentlyPressedTouchButtonSingletonDebug__new_0__p;
PROCEDURE CurrentlyPressedTouchButtonSingletonDebug__s_getInstance_0__p*(): Object;
BEGIN
    CurrentlyPressedTouchButtonSingletonDebug__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CurrentlyPressedTouchButtonSingletonDebug__sget_instanceC();
    RETURN NIL;
END CurrentlyPressedTouchButtonSingletonDebug__s_getInstance_0__p;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDebugDesc) m_appendTouchButtonInput_2__pTO_rV*(l_append: Object; l_touchButtonInput: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cTouchButtonInput(l_touchButtonInput));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_append);
        IF jr_exc # NIL THEN RETURN END;
        this.f_appendText := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        this.f_string := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_listString), this.f_appendText));
        IF jr_exc # NIL THEN RETURN END;
END m_appendTouchButtonInput_2__pTO_rV;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDebugDesc) m_append_1__pT_rV*(l_append: Object), EXTENSIBLE;
BEGIN
        this.f_appendText := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_appendText), l_append));
        IF jr_exc # NIL THEN RETURN END;
        this.f_string := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_listString), this.f_appendText));
        IF jr_exc # NIL THEN RETURN END;
END m_append_1__pT_rV;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDebugDesc) m_clearLog_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        this.f_appendText := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), GPoint__s_toStringStatic_3__hIII(l_x, l_y, 0)), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_string := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_listString), this.f_appendText));
        IF jr_exc # NIL THEN RETURN END;
END m_clearLog_2__pII_rV;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDebugDesc) m_releaseAndNotFired_0__p_rV*(), EXTENSIBLE;
BEGIN
        CurrentlyPressedTouchButtonSingletonDebug__u_append_1__hT(this.jself, this.f_RELEASED_AND_NOT_FIRED);
        IF jr_exc # NIL THEN RETURN END;
END m_releaseAndNotFired_0__p_rV;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDebugDesc) m_releaseAndFired_1__pO_rV*(l_touchButtonInput: Object), EXTENSIBLE;
BEGIN
        CurrentlyPressedTouchButtonSingletonDebug__u_appendTouchButtonInput_2__hTO(this.jself, this.f_RELEASED_AND_FIRED, l_touchButtonInput);
        IF jr_exc # NIL THEN RETURN END;
END m_releaseAndFired_1__pO_rV;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDebugDesc) m_releaseAndFired2_1__pO_rV*(l_touchButtonInput: Object), EXTENSIBLE;
BEGIN
        CurrentlyPressedTouchButtonSingletonDebug__u_appendTouchButtonInput_2__hTO(this.jself, this.f_RELEASED_AND_FIRED_2, l_touchButtonInput);
        IF jr_exc # NIL THEN RETURN END;
END m_releaseAndFired2_1__pO_rV;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDebugDesc) m_releaseAndFiredAssociated_1__pO_rV*(l_touchButtonInput: Object), EXTENSIBLE;
BEGIN
        CurrentlyPressedTouchButtonSingletonDebug__u_appendTouchButtonInput_2__hTO(this.jself, this.f_ASSOCIATED_RELEASED_AND_FIRED, l_touchButtonInput);
        IF jr_exc # NIL THEN RETURN END;
END m_releaseAndFiredAssociated_1__pO_rV;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDebugDesc) m_pressedAndFired_1__pO_rV*(l_touchButtonInput: Object), EXTENSIBLE;
BEGIN
        CurrentlyPressedTouchButtonSingletonDebug__u_appendTouchButtonInput_2__hTO(this.jself, this.f_PRESSED_AND_FIRED, l_touchButtonInput);
        IF jr_exc # NIL THEN RETURN END;
END m_pressedAndFired_1__pO_rV;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDebugDesc) m_pressedAndNotFired_1__pO_rV*(l_touchButtonInput: Object), EXTENSIBLE;
BEGIN
        CurrentlyPressedTouchButtonSingletonDebug__u_appendTouchButtonInput_2__hTO(this.jself, this.f_PRESSED_AND_NOT_FIRED, l_touchButtonInput);
        IF jr_exc # NIL THEN RETURN END;
END m_pressedAndNotFired_1__pO_rV;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDebugDesc) m_removeAt_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
  VAR
    l_touchButtonInput: Object;
BEGIN
        l_touchButtonInput := CurrentlyPressedTouchButtonSingletonDebug__super_removeAt_1__hI(this.jself, l_index);
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_listString := jm_toString_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_string := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_listString), this.f_appendText));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_touchButtonInput;
    RETURN NIL;
END m_removeAt_1__pI_rO;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDebugDesc) m_remove_1__pO_rZ*(l_touchButtonInput: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_isRemoved: BOOLEAN;
BEGIN
        l_isRemoved := CurrentlyPressedTouchButtonSingletonDebug__super_remove_1__hO(this.jself, l_touchButtonInput);
        IF jr_exc # NIL THEN RETURN FALSE END;
        this.f_listString := jm_toString_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN FALSE END;
        this.f_string := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_listString), this.f_appendText));
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN l_isRemoved;
    RETURN FALSE;
END m_remove_1__pO_rZ;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDebugDesc) m_add_1__pO_rV*(l_touchButtonInput: Object), EXTENSIBLE;
BEGIN
        CurrentlyPressedTouchButtonSingletonDebug__super_add_1__hO(this.jself, l_touchButtonInput);
        IF jr_exc # NIL THEN RETURN END;
        this.f_listString := jm_toString_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        this.f_string := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_listString), this.f_appendText));
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDebugDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_string;
    RETURN NIL;
END m_toString_0__p_rT;

