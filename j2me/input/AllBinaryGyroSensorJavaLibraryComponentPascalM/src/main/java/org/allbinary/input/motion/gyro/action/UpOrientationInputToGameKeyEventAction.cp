(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gyro.action*)

(*jclass UpOrientationInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  UpOrientationInputToGameKeyEventAction* = POINTER TO UpOrientationInputToGameKeyEventActionDesc;
  UpOrientationInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  UpOrientationInputToGameKeyEventAction__sinit: BOOLEAN;
  UpOrientationInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE UpOrientationInputToGameKeyEventAction__sget_instance*(): Object; BEGIN UpOrientationInputToGameKeyEventAction__clinit(); RETURN UpOrientationInputToGameKeyEventAction__sv_instance END UpOrientationInputToGameKeyEventAction__sget_instance;
PROCEDURE UpOrientationInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN UpOrientationInputToGameKeyEventAction__clinit(); UpOrientationInputToGameKeyEventAction__sv_instance := v; RETURN v END UpOrientationInputToGameKeyEventAction__sset_instance;
PROCEDURE UpOrientationInputToGameKeyEventAction__clinit*();
BEGIN
    IF UpOrientationInputToGameKeyEventAction__sinit THEN RETURN END;
    UpOrientationInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UpOrientationInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END UpOrientationInputToGameKeyEventAction__clinit;
PROCEDURE UpOrientationInputToGameKeyEventAction__initFields*(this: UpOrientationInputToGameKeyEventAction);
BEGIN
END UpOrientationInputToGameKeyEventAction__initFields;
PROCEDURE UpOrientationInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    UpOrientationInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (UpOrientationInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(UpOrientationInputToGameKeyEventAction__sget_instance(), UpOrientationInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(UpOrientationInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END UpOrientationInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE UpOrientationInputToGameKeyEventAction__init_0__p*(this: UpOrientationInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Up Action"), jgetf_UP__cOrientationMotionGestureFactory(OrientationMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        UpOrientationInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END UpOrientationInputToGameKeyEventAction__init_0__p;
PROCEDURE UpOrientationInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: UpOrientationInputToGameKeyEventAction;
BEGIN
    UpOrientationInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpOrientationInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpOrientationInputToGameKeyEventAction__new_0__p;

