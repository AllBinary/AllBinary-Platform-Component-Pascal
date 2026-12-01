(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gyro.action*)

(*jclass RollLeftOrientationInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  RollLeftOrientationInputToGameKeyEventAction* = POINTER TO RollLeftOrientationInputToGameKeyEventActionDesc;
  RollLeftOrientationInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  RollLeftOrientationInputToGameKeyEventAction__sinit: BOOLEAN;
  RollLeftOrientationInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE RollLeftOrientationInputToGameKeyEventAction__sget_instance*(): Object; BEGIN RollLeftOrientationInputToGameKeyEventAction__clinit(); RETURN RollLeftOrientationInputToGameKeyEventAction__sv_instance END RollLeftOrientationInputToGameKeyEventAction__sget_instance;
PROCEDURE RollLeftOrientationInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN RollLeftOrientationInputToGameKeyEventAction__clinit(); RollLeftOrientationInputToGameKeyEventAction__sv_instance := v; RETURN v END RollLeftOrientationInputToGameKeyEventAction__sset_instance;
PROCEDURE RollLeftOrientationInputToGameKeyEventAction__clinit*();
BEGIN
    IF RollLeftOrientationInputToGameKeyEventAction__sinit THEN RETURN END;
    RollLeftOrientationInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RollLeftOrientationInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END RollLeftOrientationInputToGameKeyEventAction__clinit;
PROCEDURE RollLeftOrientationInputToGameKeyEventAction__initFields*(this: RollLeftOrientationInputToGameKeyEventAction);
BEGIN
END RollLeftOrientationInputToGameKeyEventAction__initFields;
PROCEDURE RollLeftOrientationInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    RollLeftOrientationInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (RollLeftOrientationInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(RollLeftOrientationInputToGameKeyEventAction__sget_instance(), RollLeftOrientationInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(RollLeftOrientationInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END RollLeftOrientationInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE RollLeftOrientationInputToGameKeyEventAction__init_0__p*(this: RollLeftOrientationInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Roll Left Action"), jgetf_ROLL_LEFT__cOrientationMotionGestureFactory(OrientationMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        RollLeftOrientationInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END RollLeftOrientationInputToGameKeyEventAction__init_0__p;
PROCEDURE RollLeftOrientationInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: RollLeftOrientationInputToGameKeyEventAction;
BEGIN
    RollLeftOrientationInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RollLeftOrientationInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RollLeftOrientationInputToGameKeyEventAction__new_0__p;

