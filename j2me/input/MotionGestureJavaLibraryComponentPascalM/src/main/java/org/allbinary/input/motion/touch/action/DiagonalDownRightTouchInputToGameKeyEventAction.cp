(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.touch.action*)

(*jclass DiagonalDownRightTouchInputToGameKeyEventAction extends GameKeyCompleteMotionGestureInputEvent*)
TYPE
  DiagonalDownRightTouchInputToGameKeyEventAction* = POINTER TO DiagonalDownRightTouchInputToGameKeyEventActionDesc;
  DiagonalDownRightTouchInputToGameKeyEventActionDesc* = EXTENSIBLE RECORD (GameKeyCompleteMotionGestureInputEventDesc)
  END;
VAR
  DiagonalDownRightTouchInputToGameKeyEventAction__sinit: BOOLEAN;
  DiagonalDownRightTouchInputToGameKeyEventAction__sv_instance*: Object;
PROCEDURE DiagonalDownRightTouchInputToGameKeyEventAction__sget_instance*(): Object; BEGIN DiagonalDownRightTouchInputToGameKeyEventAction__clinit(); RETURN DiagonalDownRightTouchInputToGameKeyEventAction__sv_instance END DiagonalDownRightTouchInputToGameKeyEventAction__sget_instance;
PROCEDURE DiagonalDownRightTouchInputToGameKeyEventAction__sset_instance*(v: Object): Object; BEGIN DiagonalDownRightTouchInputToGameKeyEventAction__clinit(); DiagonalDownRightTouchInputToGameKeyEventAction__sv_instance := v; RETURN v END DiagonalDownRightTouchInputToGameKeyEventAction__sset_instance;
PROCEDURE DiagonalDownRightTouchInputToGameKeyEventAction__clinit*();
BEGIN
    IF DiagonalDownRightTouchInputToGameKeyEventAction__sinit THEN RETURN END;
    DiagonalDownRightTouchInputToGameKeyEventAction__sinit := TRUE;
    GameKeyCompleteMotionGestureInputEvent__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DiagonalDownRightTouchInputToGameKeyEventAction__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END DiagonalDownRightTouchInputToGameKeyEventAction__clinit;
PROCEDURE DiagonalDownRightTouchInputToGameKeyEventAction__initFields*(this: DiagonalDownRightTouchInputToGameKeyEventAction);
BEGIN
END DiagonalDownRightTouchInputToGameKeyEventAction__initFields;
PROCEDURE DiagonalDownRightTouchInputToGameKeyEventAction__s_getInstance_0__p*(): Object;
BEGIN
    DiagonalDownRightTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (DiagonalDownRightTouchInputToGameKeyEventAction__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(DiagonalDownRightTouchInputToGameKeyEventAction__sget_instance(), DiagonalDownRightTouchInputToGameKeyEventAction__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyCompleteMotionGestureInputEvent(DiagonalDownRightTouchInputToGameKeyEventAction__sget_instance());
    RETURN NIL;
END DiagonalDownRightTouchInputToGameKeyEventAction__s_getInstance_0__p;
PROCEDURE DiagonalDownRightTouchInputToGameKeyEventAction__init_0__p*(this: DiagonalDownRightTouchInputToGameKeyEventAction);
BEGIN
        GameKeyCompleteMotionGestureInputEvent__init_3__hTOU(this, jr_str("Diagonal Down Right Action"), jgetf_DIAGONAL_DOWN_RIGHT__cTouchMotionGestureFactory(TouchMotionGestureFactory__s_getInstance_0__h()), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        DiagonalDownRightTouchInputToGameKeyEventAction__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DiagonalDownRightTouchInputToGameKeyEventAction__init_0__p;
PROCEDURE DiagonalDownRightTouchInputToGameKeyEventAction__new_0__p*(): Object;
  VAR this: DiagonalDownRightTouchInputToGameKeyEventAction;
BEGIN
    DiagonalDownRightTouchInputToGameKeyEventAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DiagonalDownRightTouchInputToGameKeyEventAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DiagonalDownRightTouchInputToGameKeyEventAction__new_0__p;

