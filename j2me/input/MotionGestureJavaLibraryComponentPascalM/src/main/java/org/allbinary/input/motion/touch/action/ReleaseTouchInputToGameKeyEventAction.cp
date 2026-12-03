(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.touch.action*)

(*jclass ReleaseTouchInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  ReleaseTouchInputToGameKeyEventAction* = POINTER TO ReleaseTouchInputToGameKeyEventActionDesc;
  ReleaseTouchInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
    f_NONE*: Object;
  END;
VAR
  ReleaseTouchInputToGameKeyEventAction__sinit: BOOLEAN;
  ReleaseTouchInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE ReleaseTouchInputToGameKeyEventAction__sget_instance*(): Object; BEGIN ReleaseTouchInputToGameKeyEventAction__clinit(); RETURN ReleaseTouchInputToGameKeyEventAction__sv_instance END ReleaseTouchInputToGameKeyEventAction__sget_instance;
PROCEDURE ReleaseTouchInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN ReleaseTouchInputToGameKeyEventAction__clinit(); ReleaseTouchInputToGameKeyEventAction__sv_instance := v; RETURN v END ReleaseTouchInputToGameKeyEventAction__sset_instance;
PROCEDURE ReleaseTouchInputToGameKeyEventAction__clinit*();
BEGIN
    IF ReleaseTouchInputToGameKeyEventAction__sinit THEN RETURN END;
    ReleaseTouchInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ReleaseTouchInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ReleaseTouchInputToGameKeyEventAction__clinit;
PROCEDURE ReleaseTouchInputToGameKeyEventAction__initFields*(this: ReleaseTouchInputToGameKeyEventAction);
BEGIN
    this.f_NONE := jgetf_NONE__cGameKeyFactory(GameKeyFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ReleaseTouchInputToGameKeyEventAction__initFields;
PROCEDURE ReleaseTouchInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    ReleaseTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (ReleaseTouchInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(ReleaseTouchInputToGameKeyEventAction__sget_instance(), ReleaseTouchInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(ReleaseTouchInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END ReleaseTouchInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE ReleaseTouchInputToGameKeyEventAction__init_0__p*(this: ReleaseTouchInputToGameKeyEventAction);
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N68364: Object;
    jexc_N68364: Object;
    jtbrk_N68364: BOOLEAN;
    jtcont_N68364: BOOLEAN;
  PROCEDURE jtry_N68364();
  BEGIN
            ReleaseTouchInputToGameKeyEventAction__u_setGameKey_1__hO(this, this.f_NONE);
            IF jr_exc # NIL THEN RETURN END;
            ReleaseTouchInputToGameKeyEventAction__u_setGameKeyEvent_1__hO(this, jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(GameKeyEventFactory__s_getInstance_0__h(), this, this.f_NONE));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68364;
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Release Action"), jgetf_RELEASED__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        ReleaseTouchInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N68364 := FALSE; jtcont_N68364 := FALSE; jres_N68364 := NIL;
        jtry_N68364(); jres_N68364 := jr_takeExc();
        IF jres_N68364 # NIL THEN
            jexc_N68364 := jr_excObj(jres_N68364);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68364) THEN
                l_e := jexc_N68364;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68364);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END ReleaseTouchInputToGameKeyEventAction__init_0__p;
PROCEDURE ReleaseTouchInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: ReleaseTouchInputToGameKeyEventAction;
BEGIN
    ReleaseTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ReleaseTouchInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ReleaseTouchInputToGameKeyEventAction__new_0__p;
PROCEDURE (VAR this: ReleaseTouchInputToGameKeyEventActionDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_update_0__p_rV;

