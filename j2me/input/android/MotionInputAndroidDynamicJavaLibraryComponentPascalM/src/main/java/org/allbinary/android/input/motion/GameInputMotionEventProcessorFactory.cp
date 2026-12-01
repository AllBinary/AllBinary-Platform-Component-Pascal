(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion*)

(*jclass GameInputMotionEventProcessorFactory extends Object*)
TYPE
  GameInputMotionEventProcessorFactory* = POINTER TO GameInputMotionEventProcessorFactoryDesc;
  GameInputMotionEventProcessorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GameInputMotionEventProcessorFactory__sinit: BOOLEAN;
PROCEDURE GameInputMotionEventProcessorFactory__clinit*();
BEGIN
    IF GameInputMotionEventProcessorFactory__sinit THEN RETURN END;
    GameInputMotionEventProcessorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameInputMotionEventProcessorFactory__clinit;
PROCEDURE GameInputMotionEventProcessorFactory__initFields*(this: GameInputMotionEventProcessorFactory);
BEGIN
END GameInputMotionEventProcessorFactory__initFields;
PROCEDURE GameInputMotionEventProcessorFactory__init_0__p*(this: GameInputMotionEventProcessorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameInputMotionEventProcessorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameInputMotionEventProcessorFactory__init_0__p;
PROCEDURE GameInputMotionEventProcessorFactory__new_0__p*(): Object;
  VAR this: GameInputMotionEventProcessorFactory;
BEGIN
    GameInputMotionEventProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInputMotionEventProcessorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInputMotionEventProcessorFactory__new_0__p;
PROCEDURE GameInputMotionEventProcessorFactory__s_getInstance_0__p*(): Object;
  VAR
    l_SDK_VERSION: INTEGER;
BEGIN
    GameInputMotionEventProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_SDK_VERSION := jm_getVersion_0__h__cAndroidInfoFactory(AndroidInfoFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_SDK_VERSION <= 4) THEN
            RETURN GameInputMotionEventProcessorAPI1__s_getInstance_0__h();
        ELSE
            RETURN GameInputMotionEventProcessorAPI5__s_getInstance_0__h();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END GameInputMotionEventProcessorFactory__s_getInstance_0__p;

