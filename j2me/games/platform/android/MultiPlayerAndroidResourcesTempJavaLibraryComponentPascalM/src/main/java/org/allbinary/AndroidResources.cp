(* Generated Code Do Not Modify *)
(*jpackage org.allbinary*)

(*jclass AndroidResources extends Object*)
TYPE
  AndroidResources* = POINTER TO AndroidResourcesDesc;
  AndroidResourcesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_drawable*: Object;
    f_id*: Object;
    f_layout*: Object;
    f_raw*: Object;
    f_string*: Object;
  END;
VAR
  AndroidResources__sinit: BOOLEAN;
  AndroidResources__sv_instance*: Object;
PROCEDURE AndroidResources__sget_instance*(): Object; BEGIN AndroidResources__clinit(); RETURN AndroidResources__sv_instance END AndroidResources__sget_instance;
PROCEDURE AndroidResources__sset_instance*(v: Object): Object; BEGIN AndroidResources__clinit(); AndroidResources__sv_instance := v; RETURN v END AndroidResources__sset_instance;
PROCEDURE AndroidResources__clinit*();
BEGIN
    IF AndroidResources__sinit THEN RETURN END;
    AndroidResources__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AndroidResources__sv_instance := AndroidResources__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AndroidResources__clinit;
PROCEDURE AndroidResources__initFields*(this: AndroidResources);
BEGIN
    this.f_drawable := drawable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_id := id__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_layout := layout__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_raw := raw__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_string := string__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AndroidResources__initFields;
PROCEDURE AndroidResources__init_0__p*(this: AndroidResources);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AndroidResources__init_0__p;
PROCEDURE AndroidResources__new_0__p*(): Object;
  VAR this: AndroidResources;
BEGIN
    AndroidResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidResources__new_0__p;
PROCEDURE AndroidResources__s_getInstance_0__p*(): Object;
BEGIN
    AndroidResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AndroidResources__sget_instance();
    RETURN NIL;
END AndroidResources__s_getInstance_0__p;

