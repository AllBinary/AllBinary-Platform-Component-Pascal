(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.touch.action*)

(*jclass DiagonalUpLeftTouchInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  DiagonalUpLeftTouchInputToGameKeyEventAction* = POINTER TO DiagonalUpLeftTouchInputToGameKeyEventActionDesc;
  DiagonalUpLeftTouchInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  DiagonalUpLeftTouchInputToGameKeyEventAction__sinit: BOOLEAN;
  DiagonalUpLeftTouchInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE DiagonalUpLeftTouchInputToGameKeyEventAction__sget_instance*(): Object; BEGIN DiagonalUpLeftTouchInputToGameKeyEventAction__clinit(); RETURN DiagonalUpLeftTouchInputToGameKeyEventAction__sv_instance END DiagonalUpLeftTouchInputToGameKeyEventAction__sget_instance;
PROCEDURE DiagonalUpLeftTouchInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN DiagonalUpLeftTouchInputToGameKeyEventAction__clinit(); DiagonalUpLeftTouchInputToGameKeyEventAction__sv_instance := v; RETURN v END DiagonalUpLeftTouchInputToGameKeyEventAction__sset_instance;
PROCEDURE DiagonalUpLeftTouchInputToGameKeyEventAction__clinit*();
BEGIN
    IF DiagonalUpLeftTouchInputToGameKeyEventAction__sinit THEN RETURN END;
    DiagonalUpLeftTouchInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DiagonalUpLeftTouchInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END DiagonalUpLeftTouchInputToGameKeyEventAction__clinit;
PROCEDURE DiagonalUpLeftTouchInputToGameKeyEventAction__initFields*(this: DiagonalUpLeftTouchInputToGameKeyEventAction);
BEGIN
END DiagonalUpLeftTouchInputToGameKeyEventAction__initFields;
PROCEDURE DiagonalUpLeftTouchInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    DiagonalUpLeftTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (DiagonalUpLeftTouchInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(DiagonalUpLeftTouchInputToGameKeyEventAction__sget_instance(), DiagonalUpLeftTouchInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(DiagonalUpLeftTouchInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END DiagonalUpLeftTouchInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE DiagonalUpLeftTouchInputToGameKeyEventAction__init_0__p*(this: DiagonalUpLeftTouchInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Diagonal Up Left Action"), jgetf_DIAGONAL_UP_LEFT__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        DiagonalUpLeftTouchInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DiagonalUpLeftTouchInputToGameKeyEventAction__init_0__p;
PROCEDURE DiagonalUpLeftTouchInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: DiagonalUpLeftTouchInputToGameKeyEventAction;
BEGIN
    DiagonalUpLeftTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DiagonalUpLeftTouchInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DiagonalUpLeftTouchInputToGameKeyEventAction__new_0__p;

