(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass LockedResources extends Object*)
TYPE
  LockedResources* = POINTER TO LockedResourcesDesc;
  LockedResourcesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_LOCKED_DEMO_GAME_FEATURE_RESOURCE*: Object;
  END;
VAR
  LockedResources__sinit: BOOLEAN;
  LockedResources__sv_instance*: Object;
PROCEDURE LockedResources__sget_instance*(): Object; BEGIN LockedResources__clinit(); RETURN LockedResources__sv_instance END LockedResources__sget_instance;
PROCEDURE LockedResources__sset_instance*(v: Object): Object; BEGIN LockedResources__clinit(); LockedResources__sv_instance := v; RETURN v END LockedResources__sset_instance;
PROCEDURE LockedResources__clinit*();
BEGIN
    IF LockedResources__sinit THEN RETURN END;
    LockedResources__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LockedResources__sv_instance := LockedResources__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LockedResources__clinit;
PROCEDURE LockedResources__initFields*(this: LockedResources);
BEGIN
    this.f_LOCKED_DEMO_GAME_FEATURE_RESOURCE := jr_str("/locked_demo_game_feature_64_by_64.png");
    IF jr_exc # NIL THEN RETURN END;
END LockedResources__initFields;
PROCEDURE LockedResources__init_0__p*(this: LockedResources);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LockedResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LockedResources__init_0__p;
PROCEDURE LockedResources__new_0__p*(): Object;
  VAR this: LockedResources;
BEGIN
    LockedResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LockedResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LockedResources__new_0__p;
PROCEDURE LockedResources__s_getInstance_0__p*(): Object;
BEGIN
    LockedResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LockedResources__sget_instance();
    RETURN NIL;
END LockedResources__s_getInstance_0__p;

