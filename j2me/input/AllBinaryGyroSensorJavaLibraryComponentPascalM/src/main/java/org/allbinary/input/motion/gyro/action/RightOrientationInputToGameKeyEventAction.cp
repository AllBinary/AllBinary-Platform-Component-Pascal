(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gyro.action*)

(*jclass RightOrientationInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  RightOrientationInputToGameKeyEventAction* = POINTER TO RightOrientationInputToGameKeyEventActionDesc;
  RightOrientationInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  RightOrientationInputToGameKeyEventAction__sinit: BOOLEAN;
  RightOrientationInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE RightOrientationInputToGameKeyEventAction__sget_instance*(): Object; BEGIN RightOrientationInputToGameKeyEventAction__clinit(); RETURN RightOrientationInputToGameKeyEventAction__sv_instance END RightOrientationInputToGameKeyEventAction__sget_instance;
PROCEDURE RightOrientationInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN RightOrientationInputToGameKeyEventAction__clinit(); RightOrientationInputToGameKeyEventAction__sv_instance := v; RETURN v END RightOrientationInputToGameKeyEventAction__sset_instance;
PROCEDURE RightOrientationInputToGameKeyEventAction__clinit*();
BEGIN
    IF RightOrientationInputToGameKeyEventAction__sinit THEN RETURN END;
    RightOrientationInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RightOrientationInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END RightOrientationInputToGameKeyEventAction__clinit;
PROCEDURE RightOrientationInputToGameKeyEventAction__initFields*(this: RightOrientationInputToGameKeyEventAction);
BEGIN
END RightOrientationInputToGameKeyEventAction__initFields;
PROCEDURE RightOrientationInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    RightOrientationInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (RightOrientationInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(RightOrientationInputToGameKeyEventAction__sget_instance(), RightOrientationInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(RightOrientationInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END RightOrientationInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE RightOrientationInputToGameKeyEventAction__init_0__p*(this: RightOrientationInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Right Action"), jgetf_RIGHT__cOrientationMotionGestureFactory(OrientationMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        RightOrientationInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END RightOrientationInputToGameKeyEventAction__init_0__p;
PROCEDURE RightOrientationInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: RightOrientationInputToGameKeyEventAction;
BEGIN
    RightOrientationInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RightOrientationInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RightOrientationInputToGameKeyEventAction__new_0__p;

