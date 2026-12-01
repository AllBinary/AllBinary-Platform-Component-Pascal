(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass GameInputStrings extends Object*)
TYPE
  GameInputStrings* = POINTER TO GameInputStringsDesc;
  GameInputStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_PROCESS_INPUT*: Object;
    f_KEY_PRESSED*: Object;
    f_KEY_RELEASED*: Object;
    f_KEY_REPEATED*: Object;
    f_ON_PRESS_GAME_KEY*: Object;
    f_ON_DOWN_GAME_KEY*: Object;
    f_ON_UP_GAME_KEY*: Object;
    f_NO_KEY*: Object;
    f_ADD_KEY_EVENT*: Object;
    f_REMOVE_KEY_EVENT*: Object;
    f_STRAFE_LEFT*: Object;
    f_STRAFE_RIGHT*: Object;
    f_PROCESS_MOTION_INPUT*: Object;
    f_UDPATE_CURRENT_TOUCH_INPUT_FACTORY*: Object;
    f_ENABLE_PLAYER_GAME_INPUTS*: Object;
    f_ENABLE_PLAYER_GAME_INPUT*: Object;
  END;
VAR
  GameInputStrings__sinit: BOOLEAN;
  GameInputStrings__sv_instance*: Object;
PROCEDURE GameInputStrings__sget_instance*(): Object; BEGIN GameInputStrings__clinit(); RETURN GameInputStrings__sv_instance END GameInputStrings__sget_instance;
PROCEDURE GameInputStrings__sset_instance*(v: Object): Object; BEGIN GameInputStrings__clinit(); GameInputStrings__sv_instance := v; RETURN v END GameInputStrings__sset_instance;
PROCEDURE GameInputStrings__clinit*();
BEGIN
    IF GameInputStrings__sinit THEN RETURN END;
    GameInputStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameInputStrings__sv_instance := GameInputStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameInputStrings__clinit;
PROCEDURE GameInputStrings__initFields*(this: GameInputStrings);
BEGIN
    this.f_PROCESS_INPUT := jr_str("processInput");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_PRESSED := jr_str("keyPressed");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_RELEASED := jr_str("keyReleased");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_REPEATED := jr_str("keyRepeated");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ON_PRESS_GAME_KEY := jr_str("onPressGameKeyEvent");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ON_DOWN_GAME_KEY := jr_str("onDownGameKeyEvent");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ON_UP_GAME_KEY := jr_str("onUpGameKeyEvent");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_KEY := jr_str("Key Code Not Mapped For Game: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ADD_KEY_EVENT := jr_str("addGameKeyEvent");
    IF jr_exc # NIL THEN RETURN END;
    this.f_REMOVE_KEY_EVENT := jr_str("removeGameKeyEvent");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STRAFE_LEFT := jr_str("strafeLeft");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STRAFE_RIGHT := jr_str("strafeRight");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PROCESS_MOTION_INPUT := jr_str("processMotionInput");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UDPATE_CURRENT_TOUCH_INPUT_FACTORY := jr_str("updateCurrentTouchInputFactory");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENABLE_PLAYER_GAME_INPUTS := jr_str("Enabling PlayerGameInputs: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENABLE_PLAYER_GAME_INPUT := jr_str("Enabling PlayerGameInput: ");
    IF jr_exc # NIL THEN RETURN END;
END GameInputStrings__initFields;
PROCEDURE GameInputStrings__init_0__p*(this: GameInputStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameInputStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameInputStrings__init_0__p;
PROCEDURE GameInputStrings__new_0__p*(): Object;
  VAR this: GameInputStrings;
BEGIN
    GameInputStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInputStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInputStrings__new_0__p;
PROCEDURE GameInputStrings__s_getInstance_0__p*(): Object;
BEGIN
    GameInputStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameInputStrings__sget_instance();
    RETURN NIL;
END GameInputStrings__s_getInstance_0__p;

