(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.trackball.action*)

(*jclass UpTrackballInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  UpTrackballInputToGameKeyEventAction* = POINTER TO UpTrackballInputToGameKeyEventActionDesc;
  UpTrackballInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  UpTrackballInputToGameKeyEventAction__sinit: BOOLEAN;
  UpTrackballInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE UpTrackballInputToGameKeyEventAction__sget_instance*(): Object; BEGIN UpTrackballInputToGameKeyEventAction__clinit(); RETURN UpTrackballInputToGameKeyEventAction__sv_instance END UpTrackballInputToGameKeyEventAction__sget_instance;
PROCEDURE UpTrackballInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN UpTrackballInputToGameKeyEventAction__clinit(); UpTrackballInputToGameKeyEventAction__sv_instance := v; RETURN v END UpTrackballInputToGameKeyEventAction__sset_instance;
PROCEDURE UpTrackballInputToGameKeyEventAction__clinit*();
BEGIN
    IF UpTrackballInputToGameKeyEventAction__sinit THEN RETURN END;
    UpTrackballInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UpTrackballInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END UpTrackballInputToGameKeyEventAction__clinit;
PROCEDURE UpTrackballInputToGameKeyEventAction__initFields*(this: UpTrackballInputToGameKeyEventAction);
BEGIN
END UpTrackballInputToGameKeyEventAction__initFields;
PROCEDURE UpTrackballInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    UpTrackballInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (UpTrackballInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(UpTrackballInputToGameKeyEventAction__sget_instance(), UpTrackballInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(UpTrackballInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END UpTrackballInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE UpTrackballInputToGameKeyEventAction__init_0__p*(this: UpTrackballInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Up Action"), jgetf_UP__cTrackballMotionGestureFactory(TrackballMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        UpTrackballInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END UpTrackballInputToGameKeyEventAction__init_0__p;
PROCEDURE UpTrackballInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: UpTrackballInputToGameKeyEventAction;
BEGIN
    UpTrackballInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpTrackballInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpTrackballInputToGameKeyEventAction__new_0__p;

