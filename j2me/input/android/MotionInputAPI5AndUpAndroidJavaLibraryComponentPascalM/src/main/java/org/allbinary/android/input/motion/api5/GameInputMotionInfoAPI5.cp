(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion.api5*)

(*jclass GameInputMotionInfoAPI5 extends GameInputMotionInfo*)
TYPE
  GameInputMotionInfoAPI5* = POINTER TO GameInputMotionInfoAPI5Desc;
  GameInputMotionInfoAPI5Desc* = EXTENSIBLE RECORD (GameInputMotionInfoDesc)
  END;
VAR
  GameInputMotionInfoAPI5__sinit: BOOLEAN;
  GameInputMotionInfoAPI5__sv_instance*: Object;
PROCEDURE GameInputMotionInfoAPI5__sget_instance*(): Object; BEGIN GameInputMotionInfoAPI5__clinit(); RETURN GameInputMotionInfoAPI5__sv_instance END GameInputMotionInfoAPI5__sget_instance;
PROCEDURE GameInputMotionInfoAPI5__sset_instance*(v: Object): Object; BEGIN GameInputMotionInfoAPI5__clinit(); GameInputMotionInfoAPI5__sv_instance := v; RETURN v END GameInputMotionInfoAPI5__sset_instance;
PROCEDURE GameInputMotionInfoAPI5__clinit*();
BEGIN
    IF GameInputMotionInfoAPI5__sinit THEN RETURN END;
    GameInputMotionInfoAPI5__sinit := TRUE;
    GameInputMotionInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameInputMotionInfoAPI5__sv_instance := GameInputMotionInfoAPI5__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameInputMotionInfoAPI5__clinit;
PROCEDURE GameInputMotionInfoAPI5__initFields*(this: GameInputMotionInfoAPI5);
BEGIN
END GameInputMotionInfoAPI5__initFields;
PROCEDURE GameInputMotionInfoAPI5__s_getInstance_0__p*(): Object;
BEGIN
    GameInputMotionInfoAPI5__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameInputMotionInfoAPI5__sget_instance();
    RETURN NIL;
END GameInputMotionInfoAPI5__s_getInstance_0__p;
PROCEDURE GameInputMotionInfoAPI5__init_0__p*(this: GameInputMotionInfoAPI5);
BEGIN
        GameInputMotionInfo__init_2__hII(this, Integer__sget_MAX_VALUE(), 10);
        IF jr_exc # NIL THEN RETURN END;
        GameInputMotionInfoAPI5__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GameInputMotionInfoAPI5__init_0__p;
PROCEDURE GameInputMotionInfoAPI5__new_0__p*(): Object;
  VAR this: GameInputMotionInfoAPI5;
BEGIN
    GameInputMotionInfoAPI5__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInputMotionInfoAPI5__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInputMotionInfoAPI5__new_0__p;

