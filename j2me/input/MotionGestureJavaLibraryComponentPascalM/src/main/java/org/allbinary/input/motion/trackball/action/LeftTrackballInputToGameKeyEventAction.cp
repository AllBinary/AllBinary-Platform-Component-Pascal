(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.trackball.action*)

(*jclass LeftTrackballInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  LeftTrackballInputToGameKeyEventAction* = POINTER TO LeftTrackballInputToGameKeyEventActionDesc;
  LeftTrackballInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  LeftTrackballInputToGameKeyEventAction__sinit: BOOLEAN;
  LeftTrackballInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE LeftTrackballInputToGameKeyEventAction__sget_instance*(): Object; BEGIN LeftTrackballInputToGameKeyEventAction__clinit(); RETURN LeftTrackballInputToGameKeyEventAction__sv_instance END LeftTrackballInputToGameKeyEventAction__sget_instance;
PROCEDURE LeftTrackballInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN LeftTrackballInputToGameKeyEventAction__clinit(); LeftTrackballInputToGameKeyEventAction__sv_instance := v; RETURN v END LeftTrackballInputToGameKeyEventAction__sset_instance;
PROCEDURE LeftTrackballInputToGameKeyEventAction__clinit*();
BEGIN
    IF LeftTrackballInputToGameKeyEventAction__sinit THEN RETURN END;
    LeftTrackballInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LeftTrackballInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END LeftTrackballInputToGameKeyEventAction__clinit;
PROCEDURE LeftTrackballInputToGameKeyEventAction__initFields*(this: LeftTrackballInputToGameKeyEventAction);
BEGIN
END LeftTrackballInputToGameKeyEventAction__initFields;
PROCEDURE LeftTrackballInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    LeftTrackballInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (LeftTrackballInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(LeftTrackballInputToGameKeyEventAction__sget_instance(), LeftTrackballInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(LeftTrackballInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END LeftTrackballInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE LeftTrackballInputToGameKeyEventAction__init_0__p*(this: LeftTrackballInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Left Action"), jgetf_LEFT__cTrackballMotionGestureFactory(TrackballMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        LeftTrackballInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END LeftTrackballInputToGameKeyEventAction__init_0__p;
PROCEDURE LeftTrackballInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: LeftTrackballInputToGameKeyEventAction;
BEGIN
    LeftTrackballInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LeftTrackballInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LeftTrackballInputToGameKeyEventAction__new_0__p;

