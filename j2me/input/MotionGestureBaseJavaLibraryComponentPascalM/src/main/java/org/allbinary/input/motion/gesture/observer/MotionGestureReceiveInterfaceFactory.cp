(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture.observer*)

(*jclass MotionGestureReceiveInterfaceFactory extends Object*)
TYPE
  MotionGestureReceiveInterfaceFactory* = POINTER TO MotionGestureReceiveInterfaceFactoryDesc;
  MotionGestureReceiveInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MotionGestureReceiveInterfaceFactory__sinit: BOOLEAN;
PROCEDURE MotionGestureReceiveInterfaceFactory__clinit*();
BEGIN
    IF MotionGestureReceiveInterfaceFactory__sinit THEN RETURN END;
    MotionGestureReceiveInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionGestureReceiveInterfaceFactory__clinit;
PROCEDURE MotionGestureReceiveInterfaceFactory__initFields*(this: MotionGestureReceiveInterfaceFactory);
BEGIN
END MotionGestureReceiveInterfaceFactory__initFields;
PROCEDURE MotionGestureReceiveInterfaceFactory__init_0__p*(this: MotionGestureReceiveInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionGestureReceiveInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MotionGestureReceiveInterfaceFactory__init_0__p;
PROCEDURE MotionGestureReceiveInterfaceFactory__new_0__p*(): Object;
  VAR this: MotionGestureReceiveInterfaceFactory;
BEGIN
    MotionGestureReceiveInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionGestureReceiveInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionGestureReceiveInterfaceFactory__new_0__p;
PROCEDURE MotionGestureReceiveInterfaceFactory__s_getInstance_0__p*(): Object;
  VAR
    l_configuration: Object;
BEGIN
    MotionGestureReceiveInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_configuration := MotionGestureConfigurationFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isExecutingActionsAllowed_0__h__cMotionGestureConfiguration(l_configuration)) THEN
            RETURN NullCompleteMotionGestureReceiver__new_0__h();
        ELSE
            RETURN ResolveCompleteMotionGestureListener__new_0__h();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END MotionGestureReceiveInterfaceFactory__s_getInstance_0__p;

