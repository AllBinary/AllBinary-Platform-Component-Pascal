(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.touch.action*)

(*jclass UpTouchInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  UpTouchInputToGameKeyEventAction* = POINTER TO UpTouchInputToGameKeyEventActionDesc;
  UpTouchInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  UpTouchInputToGameKeyEventAction__sinit: BOOLEAN;
  UpTouchInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE UpTouchInputToGameKeyEventAction__sget_instance*(): Object; BEGIN UpTouchInputToGameKeyEventAction__clinit(); RETURN UpTouchInputToGameKeyEventAction__sv_instance END UpTouchInputToGameKeyEventAction__sget_instance;
PROCEDURE UpTouchInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN UpTouchInputToGameKeyEventAction__clinit(); UpTouchInputToGameKeyEventAction__sv_instance := v; RETURN v END UpTouchInputToGameKeyEventAction__sset_instance;
PROCEDURE UpTouchInputToGameKeyEventAction__clinit*();
BEGIN
    IF UpTouchInputToGameKeyEventAction__sinit THEN RETURN END;
    UpTouchInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UpTouchInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END UpTouchInputToGameKeyEventAction__clinit;
PROCEDURE UpTouchInputToGameKeyEventAction__initFields*(this: UpTouchInputToGameKeyEventAction);
BEGIN
END UpTouchInputToGameKeyEventAction__initFields;
PROCEDURE UpTouchInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    UpTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (UpTouchInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(UpTouchInputToGameKeyEventAction__sget_instance(), UpTouchInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(UpTouchInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END UpTouchInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE UpTouchInputToGameKeyEventAction__init_0__p*(this: UpTouchInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Up Action"), jgetf_UP__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        UpTouchInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END UpTouchInputToGameKeyEventAction__init_0__p;
PROCEDURE UpTouchInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: UpTouchInputToGameKeyEventAction;
BEGIN
    UpTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpTouchInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpTouchInputToGameKeyEventAction__new_0__p;

