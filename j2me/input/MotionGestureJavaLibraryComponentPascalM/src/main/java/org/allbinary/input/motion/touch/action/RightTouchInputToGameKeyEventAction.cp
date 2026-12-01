(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.touch.action*)

(*jclass RightTouchInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  RightTouchInputToGameKeyEventAction* = POINTER TO RightTouchInputToGameKeyEventActionDesc;
  RightTouchInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  RightTouchInputToGameKeyEventAction__sinit: BOOLEAN;
  RightTouchInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE RightTouchInputToGameKeyEventAction__sget_instance*(): Object; BEGIN RightTouchInputToGameKeyEventAction__clinit(); RETURN RightTouchInputToGameKeyEventAction__sv_instance END RightTouchInputToGameKeyEventAction__sget_instance;
PROCEDURE RightTouchInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN RightTouchInputToGameKeyEventAction__clinit(); RightTouchInputToGameKeyEventAction__sv_instance := v; RETURN v END RightTouchInputToGameKeyEventAction__sset_instance;
PROCEDURE RightTouchInputToGameKeyEventAction__clinit*();
BEGIN
    IF RightTouchInputToGameKeyEventAction__sinit THEN RETURN END;
    RightTouchInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RightTouchInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END RightTouchInputToGameKeyEventAction__clinit;
PROCEDURE RightTouchInputToGameKeyEventAction__initFields*(this: RightTouchInputToGameKeyEventAction);
BEGIN
END RightTouchInputToGameKeyEventAction__initFields;
PROCEDURE RightTouchInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    RightTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (RightTouchInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(RightTouchInputToGameKeyEventAction__sget_instance(), RightTouchInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(RightTouchInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END RightTouchInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE RightTouchInputToGameKeyEventAction__init_0__p*(this: RightTouchInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Right Action"), jgetf_RIGHT__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        RightTouchInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END RightTouchInputToGameKeyEventAction__init_0__p;
PROCEDURE RightTouchInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: RightTouchInputToGameKeyEventAction;
BEGIN
    RightTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RightTouchInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RightTouchInputToGameKeyEventAction__new_0__p;

