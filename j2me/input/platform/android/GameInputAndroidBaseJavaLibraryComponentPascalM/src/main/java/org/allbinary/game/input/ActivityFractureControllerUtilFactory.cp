(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass ActivityFractureControllerUtilFactory extends Object*)
TYPE
  ActivityFractureControllerUtilFactory* = POINTER TO ActivityFractureControllerUtilFactoryDesc;
  ActivityFractureControllerUtilFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ActivityFractureControllerUtilFactory__sinit: BOOLEAN;
PROCEDURE ActivityFractureControllerUtilFactory__clinit*();
BEGIN
    IF ActivityFractureControllerUtilFactory__sinit THEN RETURN END;
    ActivityFractureControllerUtilFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ActivityFractureControllerUtilFactory__clinit;
PROCEDURE ActivityFractureControllerUtilFactory__initFields*(this: ActivityFractureControllerUtilFactory);
BEGIN
END ActivityFractureControllerUtilFactory__initFields;
PROCEDURE ActivityFractureControllerUtilFactory__init_0__p*(this: ActivityFractureControllerUtilFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ActivityFractureControllerUtilFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ActivityFractureControllerUtilFactory__init_0__p;
PROCEDURE ActivityFractureControllerUtilFactory__new_0__p*(): Object;
  VAR this: ActivityFractureControllerUtilFactory;
BEGIN
    ActivityFractureControllerUtilFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ActivityFractureControllerUtilFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ActivityFractureControllerUtilFactory__new_0__p;
PROCEDURE ActivityFractureControllerUtilFactory__s_getInstance_0__p*(): Object;
  VAR
    l_SDK_VERSION: INTEGER;
BEGIN
    ActivityFractureControllerUtilFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_SDK_VERSION := jm_getVersion_0__h__cAndroidInfoFactory(AndroidInfoFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_SDK_VERSION <= 8) THEN
            RETURN AndroidAPI1KeyFactory__s_getInstance_0__h();
        ELSIF (l_SDK_VERSION <= 11) THEN
            RETURN AndroidAPI9KeyFactory__s_getInstance_0__h();
        ELSE
            RETURN AndroidAPI12KeyFactory__s_getAPI12Instance_0__h();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END ActivityFractureControllerUtilFactory__s_getInstance_0__p;

