(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gyro.action*)

(*jclass DownOrientationInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  DownOrientationInputToGameKeyEventAction* = POINTER TO DownOrientationInputToGameKeyEventActionDesc;
  DownOrientationInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  DownOrientationInputToGameKeyEventAction__sinit: BOOLEAN;
  DownOrientationInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE DownOrientationInputToGameKeyEventAction__sget_instance*(): Object; BEGIN DownOrientationInputToGameKeyEventAction__clinit(); RETURN DownOrientationInputToGameKeyEventAction__sv_instance END DownOrientationInputToGameKeyEventAction__sget_instance;
PROCEDURE DownOrientationInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN DownOrientationInputToGameKeyEventAction__clinit(); DownOrientationInputToGameKeyEventAction__sv_instance := v; RETURN v END DownOrientationInputToGameKeyEventAction__sset_instance;
PROCEDURE DownOrientationInputToGameKeyEventAction__clinit*();
BEGIN
    IF DownOrientationInputToGameKeyEventAction__sinit THEN RETURN END;
    DownOrientationInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DownOrientationInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END DownOrientationInputToGameKeyEventAction__clinit;
PROCEDURE DownOrientationInputToGameKeyEventAction__initFields*(this: DownOrientationInputToGameKeyEventAction);
BEGIN
END DownOrientationInputToGameKeyEventAction__initFields;
PROCEDURE DownOrientationInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    DownOrientationInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (DownOrientationInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(DownOrientationInputToGameKeyEventAction__sget_instance(), DownOrientationInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(DownOrientationInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END DownOrientationInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE DownOrientationInputToGameKeyEventAction__init_0__p*(this: DownOrientationInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Down Action"), jgetf_DOWN__cOrientationMotionGestureFactory(OrientationMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        DownOrientationInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DownOrientationInputToGameKeyEventAction__init_0__p;
PROCEDURE DownOrientationInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: DownOrientationInputToGameKeyEventAction;
BEGIN
    DownOrientationInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownOrientationInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownOrientationInputToGameKeyEventAction__new_0__p;

