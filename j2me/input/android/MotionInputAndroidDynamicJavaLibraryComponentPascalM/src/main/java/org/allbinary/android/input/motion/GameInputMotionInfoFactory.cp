(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion*)

(*jclass GameInputMotionInfoFactory extends Object*)
TYPE
  GameInputMotionInfoFactory* = POINTER TO GameInputMotionInfoFactoryDesc;
  GameInputMotionInfoFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GameInputMotionInfoFactory__sinit: BOOLEAN;
PROCEDURE GameInputMotionInfoFactory__clinit*();
BEGIN
    IF GameInputMotionInfoFactory__sinit THEN RETURN END;
    GameInputMotionInfoFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameInputMotionInfoFactory__clinit;
PROCEDURE GameInputMotionInfoFactory__initFields*(this: GameInputMotionInfoFactory);
BEGIN
END GameInputMotionInfoFactory__initFields;
PROCEDURE GameInputMotionInfoFactory__init_0__p*(this: GameInputMotionInfoFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameInputMotionInfoFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameInputMotionInfoFactory__init_0__p;
PROCEDURE GameInputMotionInfoFactory__new_0__p*(): Object;
  VAR this: GameInputMotionInfoFactory;
BEGIN
    GameInputMotionInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInputMotionInfoFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInputMotionInfoFactory__new_0__p;
PROCEDURE GameInputMotionInfoFactory__s_getInstance_0__p*(): Object;
  VAR
    l_SDK_VERSION: INTEGER;
BEGIN
    GameInputMotionInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_SDK_VERSION := jm_getVersion_0__h__cAndroidInfoFactory(AndroidInfoFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_SDK_VERSION <= 4) THEN
            RETURN GameInputMotionInfoAPI1__s_getInstance_0__h();
        ELSE
            RETURN GameInputMotionInfoAPI5__s_getInstance_0__h();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END GameInputMotionInfoFactory__s_getInstance_0__p;

