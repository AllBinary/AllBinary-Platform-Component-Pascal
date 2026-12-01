(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion*)

(*jclass ActivityFractureInputUtilFactory extends Object*)
TYPE
  ActivityFractureInputUtilFactory* = POINTER TO ActivityFractureInputUtilFactoryDesc;
  ActivityFractureInputUtilFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ActivityFractureInputUtilFactory__sinit: BOOLEAN;
PROCEDURE ActivityFractureInputUtilFactory__clinit*();
BEGIN
    IF ActivityFractureInputUtilFactory__sinit THEN RETURN END;
    ActivityFractureInputUtilFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ActivityFractureInputUtilFactory__clinit;
PROCEDURE ActivityFractureInputUtilFactory__initFields*(this: ActivityFractureInputUtilFactory);
BEGIN
END ActivityFractureInputUtilFactory__initFields;
PROCEDURE ActivityFractureInputUtilFactory__init_0__p*(this: ActivityFractureInputUtilFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ActivityFractureInputUtilFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ActivityFractureInputUtilFactory__init_0__p;
PROCEDURE ActivityFractureInputUtilFactory__new_0__p*(): Object;
  VAR this: ActivityFractureInputUtilFactory;
BEGIN
    ActivityFractureInputUtilFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ActivityFractureInputUtilFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ActivityFractureInputUtilFactory__new_0__p;
PROCEDURE ActivityFractureInputUtilFactory__s_getInstance_0__p*(): Object;
  VAR
    l_SDK_VERSION: INTEGER;
BEGIN
    ActivityFractureInputUtilFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_SDK_VERSION := jm_getVersion_0__h__cAndroidInfoFactory(AndroidInfoFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_SDK_VERSION <= 4) THEN
            RETURN ActivityFractureUtilAPI1__s_getInstance_0__h();
        ELSIF (l_SDK_VERSION <= 15) THEN
            RETURN ActivityFractureUtilAPI5__s_getInstance_0__h();
        ELSIF (l_SDK_VERSION <= 16) THEN
            RETURN ActivityFractureUtilAPI16__s_getInstance_0__h();
        ELSE
            RETURN ActivityFractureUtilAPI19__s_getInstance_0__h();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END ActivityFractureInputUtilFactory__s_getInstance_0__p;

