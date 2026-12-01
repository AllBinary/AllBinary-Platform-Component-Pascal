(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.gd.resource*)

(*jclass GDResources extends Object*)
TYPE
  GDResources* = POINTER TO GDResourcesDesc;
  GDResourcesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_resourceStringArray*: JObjArray;
    f_currentLayoutRequiredTotal*: INTEGER;
  END;
VAR
  GDResources__sinit: BOOLEAN;
  GDResources__sv_instance*: Object;
PROCEDURE GDResources__sget_instance*(): Object; BEGIN GDResources__clinit(); RETURN GDResources__sv_instance END GDResources__sget_instance;
PROCEDURE GDResources__sset_instance*(v: Object): Object; BEGIN GDResources__clinit(); GDResources__sv_instance := v; RETURN v END GDResources__sset_instance;
PROCEDURE GDResources__clinit*();
BEGIN
    IF GDResources__sinit THEN RETURN END;
    GDResources__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GDResources__sv_instance := GDResources__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GDResources__clinit;
PROCEDURE GDResources__initFields*(this: GDResources);
BEGIN
    this.f_resourceStringArray := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
END GDResources__initFields;
PROCEDURE GDResources__init_0__p*(this: GDResources);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GDResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GDResources__init_0__p;
PROCEDURE GDResources__new_0__p*(): Object;
  VAR this: GDResources;
BEGIN
    GDResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GDResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GDResources__new_0__p;
PROCEDURE GDResources__s_getInstance_0__p*(): Object;
BEGIN
    GDResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GDResources__sget_instance();
    RETURN NIL;
END GDResources__s_getInstance_0__p;

