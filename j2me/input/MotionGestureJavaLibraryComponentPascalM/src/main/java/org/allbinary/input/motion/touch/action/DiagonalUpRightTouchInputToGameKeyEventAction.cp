(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.touch.action*)

(*jclass DiagonalUpRightTouchInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  DiagonalUpRightTouchInputToGameKeyEventAction* = POINTER TO DiagonalUpRightTouchInputToGameKeyEventActionDesc;
  DiagonalUpRightTouchInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  DiagonalUpRightTouchInputToGameKeyEventAction__sinit: BOOLEAN;
  DiagonalUpRightTouchInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE DiagonalUpRightTouchInputToGameKeyEventAction__sget_instance*(): Object; BEGIN DiagonalUpRightTouchInputToGameKeyEventAction__clinit(); RETURN DiagonalUpRightTouchInputToGameKeyEventAction__sv_instance END DiagonalUpRightTouchInputToGameKeyEventAction__sget_instance;
PROCEDURE DiagonalUpRightTouchInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN DiagonalUpRightTouchInputToGameKeyEventAction__clinit(); DiagonalUpRightTouchInputToGameKeyEventAction__sv_instance := v; RETURN v END DiagonalUpRightTouchInputToGameKeyEventAction__sset_instance;
PROCEDURE DiagonalUpRightTouchInputToGameKeyEventAction__clinit*();
BEGIN
    IF DiagonalUpRightTouchInputToGameKeyEventAction__sinit THEN RETURN END;
    DiagonalUpRightTouchInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DiagonalUpRightTouchInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END DiagonalUpRightTouchInputToGameKeyEventAction__clinit;
PROCEDURE DiagonalUpRightTouchInputToGameKeyEventAction__initFields*(this: DiagonalUpRightTouchInputToGameKeyEventAction);
BEGIN
END DiagonalUpRightTouchInputToGameKeyEventAction__initFields;
PROCEDURE DiagonalUpRightTouchInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    DiagonalUpRightTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (DiagonalUpRightTouchInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(DiagonalUpRightTouchInputToGameKeyEventAction__sget_instance(), DiagonalUpRightTouchInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(DiagonalUpRightTouchInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END DiagonalUpRightTouchInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE DiagonalUpRightTouchInputToGameKeyEventAction__init_0__p*(this: DiagonalUpRightTouchInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Diagonal Up Right Action"), jgetf_DIAGONAL_UP_RIGHT__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        DiagonalUpRightTouchInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DiagonalUpRightTouchInputToGameKeyEventAction__init_0__p;
PROCEDURE DiagonalUpRightTouchInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: DiagonalUpRightTouchInputToGameKeyEventAction;
BEGIN
    DiagonalUpRightTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DiagonalUpRightTouchInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DiagonalUpRightTouchInputToGameKeyEventAction__new_0__p;

