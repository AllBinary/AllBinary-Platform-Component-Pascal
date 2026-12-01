(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.touch.action*)

(*jclass DownTouchInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  DownTouchInputToGameKeyEventAction* = POINTER TO DownTouchInputToGameKeyEventActionDesc;
  DownTouchInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  DownTouchInputToGameKeyEventAction__sinit: BOOLEAN;
  DownTouchInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE DownTouchInputToGameKeyEventAction__sget_instance*(): Object; BEGIN DownTouchInputToGameKeyEventAction__clinit(); RETURN DownTouchInputToGameKeyEventAction__sv_instance END DownTouchInputToGameKeyEventAction__sget_instance;
PROCEDURE DownTouchInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN DownTouchInputToGameKeyEventAction__clinit(); DownTouchInputToGameKeyEventAction__sv_instance := v; RETURN v END DownTouchInputToGameKeyEventAction__sset_instance;
PROCEDURE DownTouchInputToGameKeyEventAction__clinit*();
BEGIN
    IF DownTouchInputToGameKeyEventAction__sinit THEN RETURN END;
    DownTouchInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DownTouchInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END DownTouchInputToGameKeyEventAction__clinit;
PROCEDURE DownTouchInputToGameKeyEventAction__initFields*(this: DownTouchInputToGameKeyEventAction);
BEGIN
END DownTouchInputToGameKeyEventAction__initFields;
PROCEDURE DownTouchInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    DownTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (DownTouchInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(DownTouchInputToGameKeyEventAction__sget_instance(), DownTouchInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(DownTouchInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END DownTouchInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE DownTouchInputToGameKeyEventAction__init_0__p*(this: DownTouchInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Down Action"), jgetf_DOWN__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        DownTouchInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DownTouchInputToGameKeyEventAction__init_0__p;
PROCEDURE DownTouchInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: DownTouchInputToGameKeyEventAction;
BEGIN
    DownTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownTouchInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownTouchInputToGameKeyEventAction__new_0__p;

