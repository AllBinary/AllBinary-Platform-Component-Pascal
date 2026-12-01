(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.trackball.action*)

(*jclass DownTrackballInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  DownTrackballInputToGameKeyEventAction* = POINTER TO DownTrackballInputToGameKeyEventActionDesc;
  DownTrackballInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  DownTrackballInputToGameKeyEventAction__sinit: BOOLEAN;
  DownTrackballInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE DownTrackballInputToGameKeyEventAction__sget_instance*(): Object; BEGIN DownTrackballInputToGameKeyEventAction__clinit(); RETURN DownTrackballInputToGameKeyEventAction__sv_instance END DownTrackballInputToGameKeyEventAction__sget_instance;
PROCEDURE DownTrackballInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN DownTrackballInputToGameKeyEventAction__clinit(); DownTrackballInputToGameKeyEventAction__sv_instance := v; RETURN v END DownTrackballInputToGameKeyEventAction__sset_instance;
PROCEDURE DownTrackballInputToGameKeyEventAction__clinit*();
BEGIN
    IF DownTrackballInputToGameKeyEventAction__sinit THEN RETURN END;
    DownTrackballInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DownTrackballInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END DownTrackballInputToGameKeyEventAction__clinit;
PROCEDURE DownTrackballInputToGameKeyEventAction__initFields*(this: DownTrackballInputToGameKeyEventAction);
BEGIN
END DownTrackballInputToGameKeyEventAction__initFields;
PROCEDURE DownTrackballInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    DownTrackballInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (DownTrackballInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(DownTrackballInputToGameKeyEventAction__sget_instance(), DownTrackballInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(DownTrackballInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END DownTrackballInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE DownTrackballInputToGameKeyEventAction__init_0__p*(this: DownTrackballInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Down Action"), jgetf_DOWN__cTrackballMotionGestureFactory(TrackballMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        DownTrackballInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DownTrackballInputToGameKeyEventAction__init_0__p;
PROCEDURE DownTrackballInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: DownTrackballInputToGameKeyEventAction;
BEGIN
    DownTrackballInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownTrackballInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownTrackballInputToGameKeyEventAction__new_0__p;

