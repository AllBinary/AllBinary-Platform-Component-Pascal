(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.gd.resource*)

(*jclass GDLazyResources extends Object*)
TYPE
  GDLazyResources* = POINTER TO GDLazyResourcesDesc;
  GDLazyResourcesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_imageResourceWidthArray*: JIntArray;
    f_imageResourceHeightArray*: JIntArray;
    f_requiredResourcesBeforeLoadingArray*: JObjArray;
  END;
VAR
  GDLazyResources__sinit: BOOLEAN;
  GDLazyResources__sv_instance*: Object;
PROCEDURE GDLazyResources__sget_instance*(): Object; BEGIN GDLazyResources__clinit(); RETURN GDLazyResources__sv_instance END GDLazyResources__sget_instance;
PROCEDURE GDLazyResources__sset_instance*(v: Object): Object; BEGIN GDLazyResources__clinit(); GDLazyResources__sv_instance := v; RETURN v END GDLazyResources__sset_instance;
PROCEDURE GDLazyResources__clinit*();
BEGIN
    IF GDLazyResources__sinit THEN RETURN END;
    GDLazyResources__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GDLazyResources__sv_instance := GDLazyResources__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GDLazyResources__clinit;
PROCEDURE GDLazyResources__initFields*(this: GDLazyResources);
BEGIN
    this.f_imageResourceWidthArray := jr_newIntArray(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageResourceHeightArray := jr_newIntArray(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_requiredResourcesBeforeLoadingArray := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
END GDLazyResources__initFields;
PROCEDURE GDLazyResources__init_0__p*(this: GDLazyResources);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GDLazyResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GDLazyResources__init_0__p;
PROCEDURE GDLazyResources__new_0__p*(): Object;
  VAR this: GDLazyResources;
BEGIN
    GDLazyResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GDLazyResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GDLazyResources__new_0__p;
PROCEDURE GDLazyResources__s_getInstance_0__p*(): Object;
BEGIN
    GDLazyResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GDLazyResources__sget_instance();
    RETURN NIL;
END GDLazyResources__s_getInstance_0__p;

