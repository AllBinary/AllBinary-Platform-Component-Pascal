(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion*)

(*jclass GameInputMotionInfo extends Object*)
TYPE
  GameInputMotionInfo* = POINTER TO GameInputMotionInfoDesc;
  GameInputMotionInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_MAX_API*: INTEGER;
    f_MAX_POINTERS*: INTEGER;
  END;
VAR
  GameInputMotionInfo__sinit: BOOLEAN;
PROCEDURE GameInputMotionInfo__clinit*();
BEGIN
    IF GameInputMotionInfo__sinit THEN RETURN END;
    GameInputMotionInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameInputMotionInfo__clinit;
PROCEDURE GameInputMotionInfo__initFields*(this: GameInputMotionInfo);
BEGIN
END GameInputMotionInfo__initFields;
PROCEDURE GameInputMotionInfo__init_2__pII*(this: GameInputMotionInfo; l_maxApi: INTEGER; l_maxPointers: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameInputMotionInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_MAX_API := l_maxApi;
        this.f_MAX_POINTERS := l_maxPointers;
END GameInputMotionInfo__init_2__pII;
PROCEDURE GameInputMotionInfo__new_2__pII*(l_maxApi: INTEGER; l_maxPointers: INTEGER): Object;
  VAR this: GameInputMotionInfo;
BEGIN
    GameInputMotionInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInputMotionInfo__init_2__pII(this, l_maxApi, l_maxPointers);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInputMotionInfo__new_2__pII;

