(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture.configuration*)

(*jclass MotionGestureConfigurationFactory extends Object*)
TYPE
  MotionGestureConfigurationFactory* = POINTER TO MotionGestureConfigurationFactoryDesc;
  MotionGestureConfigurationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MotionGestureConfigurationFactory__sinit: BOOLEAN;
  MotionGestureConfigurationFactory__sv_config*: Object;
PROCEDURE MotionGestureConfigurationFactory__sget_config*(): Object; BEGIN MotionGestureConfigurationFactory__clinit(); RETURN MotionGestureConfigurationFactory__sv_config END MotionGestureConfigurationFactory__sget_config;
PROCEDURE MotionGestureConfigurationFactory__sset_config*(v: Object): Object; BEGIN MotionGestureConfigurationFactory__clinit(); MotionGestureConfigurationFactory__sv_config := v; RETURN v END MotionGestureConfigurationFactory__sset_config;
PROCEDURE MotionGestureConfigurationFactory__clinit*();
BEGIN
    IF MotionGestureConfigurationFactory__sinit THEN RETURN END;
    MotionGestureConfigurationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MotionGestureConfigurationFactory__sv_config := MotionGestureConfiguration__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MotionGestureConfigurationFactory__clinit;
PROCEDURE MotionGestureConfigurationFactory__initFields*(this: MotionGestureConfigurationFactory);
BEGIN
END MotionGestureConfigurationFactory__initFields;
PROCEDURE MotionGestureConfigurationFactory__init_0__p*(this: MotionGestureConfigurationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionGestureConfigurationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MotionGestureConfigurationFactory__init_0__p;
PROCEDURE MotionGestureConfigurationFactory__new_0__p*(): Object;
  VAR this: MotionGestureConfigurationFactory;
BEGIN
    MotionGestureConfigurationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionGestureConfigurationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionGestureConfigurationFactory__new_0__p;
PROCEDURE MotionGestureConfigurationFactory__s_getInstance_0__p*(): Object;
BEGIN
    MotionGestureConfigurationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MotionGestureConfigurationFactory__sget_config();
    RETURN NIL;
END MotionGestureConfigurationFactory__s_getInstance_0__p;

