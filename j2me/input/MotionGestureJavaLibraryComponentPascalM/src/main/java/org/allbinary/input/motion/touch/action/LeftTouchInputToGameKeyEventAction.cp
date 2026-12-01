(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.touch.action*)

(*jclass LeftTouchInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  LeftTouchInputToGameKeyEventAction* = POINTER TO LeftTouchInputToGameKeyEventActionDesc;
  LeftTouchInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  LeftTouchInputToGameKeyEventAction__sinit: BOOLEAN;
  LeftTouchInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE LeftTouchInputToGameKeyEventAction__sget_instance*(): Object; BEGIN LeftTouchInputToGameKeyEventAction__clinit(); RETURN LeftTouchInputToGameKeyEventAction__sv_instance END LeftTouchInputToGameKeyEventAction__sget_instance;
PROCEDURE LeftTouchInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN LeftTouchInputToGameKeyEventAction__clinit(); LeftTouchInputToGameKeyEventAction__sv_instance := v; RETURN v END LeftTouchInputToGameKeyEventAction__sset_instance;
PROCEDURE LeftTouchInputToGameKeyEventAction__clinit*();
BEGIN
    IF LeftTouchInputToGameKeyEventAction__sinit THEN RETURN END;
    LeftTouchInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LeftTouchInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END LeftTouchInputToGameKeyEventAction__clinit;
PROCEDURE LeftTouchInputToGameKeyEventAction__initFields*(this: LeftTouchInputToGameKeyEventAction);
BEGIN
END LeftTouchInputToGameKeyEventAction__initFields;
PROCEDURE LeftTouchInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    LeftTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (LeftTouchInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(LeftTouchInputToGameKeyEventAction__sget_instance(), LeftTouchInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(LeftTouchInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END LeftTouchInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE LeftTouchInputToGameKeyEventAction__init_0__p*(this: LeftTouchInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Left Action"), jgetf_LEFT__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        LeftTouchInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END LeftTouchInputToGameKeyEventAction__init_0__p;
PROCEDURE LeftTouchInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: LeftTouchInputToGameKeyEventAction;
BEGIN
    LeftTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LeftTouchInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LeftTouchInputToGameKeyEventAction__new_0__p;

