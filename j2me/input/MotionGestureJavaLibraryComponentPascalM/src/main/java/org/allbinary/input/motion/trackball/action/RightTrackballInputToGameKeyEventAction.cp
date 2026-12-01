(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.trackball.action*)

(*jclass RightTrackballInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  RightTrackballInputToGameKeyEventAction* = POINTER TO RightTrackballInputToGameKeyEventActionDesc;
  RightTrackballInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  RightTrackballInputToGameKeyEventAction__sinit: BOOLEAN;
  RightTrackballInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE RightTrackballInputToGameKeyEventAction__sget_instance*(): Object; BEGIN RightTrackballInputToGameKeyEventAction__clinit(); RETURN RightTrackballInputToGameKeyEventAction__sv_instance END RightTrackballInputToGameKeyEventAction__sget_instance;
PROCEDURE RightTrackballInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN RightTrackballInputToGameKeyEventAction__clinit(); RightTrackballInputToGameKeyEventAction__sv_instance := v; RETURN v END RightTrackballInputToGameKeyEventAction__sset_instance;
PROCEDURE RightTrackballInputToGameKeyEventAction__clinit*();
BEGIN
    IF RightTrackballInputToGameKeyEventAction__sinit THEN RETURN END;
    RightTrackballInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RightTrackballInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END RightTrackballInputToGameKeyEventAction__clinit;
PROCEDURE RightTrackballInputToGameKeyEventAction__initFields*(this: RightTrackballInputToGameKeyEventAction);
BEGIN
END RightTrackballInputToGameKeyEventAction__initFields;
PROCEDURE RightTrackballInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    RightTrackballInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (RightTrackballInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(RightTrackballInputToGameKeyEventAction__sget_instance(), RightTrackballInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(RightTrackballInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END RightTrackballInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE RightTrackballInputToGameKeyEventAction__init_0__p*(this: RightTrackballInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Right Action"), jgetf_RIGHT__cTrackballMotionGestureFactory(TrackballMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        RightTrackballInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END RightTrackballInputToGameKeyEventAction__init_0__p;
PROCEDURE RightTrackballInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: RightTrackballInputToGameKeyEventAction;
BEGIN
    RightTrackballInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RightTrackballInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RightTrackballInputToGameKeyEventAction__new_0__p;

