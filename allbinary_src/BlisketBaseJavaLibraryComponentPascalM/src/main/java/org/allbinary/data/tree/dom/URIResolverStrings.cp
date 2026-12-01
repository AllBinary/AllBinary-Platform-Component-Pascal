(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom*)

(*jclass URIResolverStrings extends Object*)
TYPE
  URIResolverStrings* = POINTER TO URIResolverStringsDesc;
  URIResolverStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_IMPORT_URL*: Object;
    f_ATTEMPT*: Object;
    f_BASE*: Object;
    f_NEW_PATH*: Object;
    f_NOTE*: Object;
    f_URL_GLOBAL*: Object;
    f_REQUIRED_EXTENSION*: Object;
    f_RESOLVE*: Object;
  END;
VAR
  URIResolverStrings__sinit: BOOLEAN;
  URIResolverStrings__sv_instance*: Object;
PROCEDURE URIResolverStrings__sget_instance*(): Object; BEGIN URIResolverStrings__clinit(); RETURN URIResolverStrings__sv_instance END URIResolverStrings__sget_instance;
PROCEDURE URIResolverStrings__sset_instance*(v: Object): Object; BEGIN URIResolverStrings__clinit(); URIResolverStrings__sv_instance := v; RETURN v END URIResolverStrings__sset_instance;
PROCEDURE URIResolverStrings__clinit*();
BEGIN
    IF URIResolverStrings__sinit THEN RETURN END;
    URIResolverStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    URIResolverStrings__sv_instance := URIResolverStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END URIResolverStrings__clinit;
PROCEDURE URIResolverStrings__initFields*(this: URIResolverStrings);
BEGIN
    this.f_IMPORT_URL := jr_str("/{import url}");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ATTEMPT := jr_str("attempt to use xsl:import: href=");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BASE := jr_strx("\nBase= ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NEW_PATH := jr_strx("\nNew path= ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NOTE := jr_strx("\nNote: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_URL_GLOBAL := jr_str(" is a urlglobal");
    IF jr_exc # NIL THEN RETURN END;
    this.f_REQUIRED_EXTENSION := jr_strx("\nRequired Extension: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESOLVE := jr_str("resolve");
    IF jr_exc # NIL THEN RETURN END;
END URIResolverStrings__initFields;
PROCEDURE URIResolverStrings__init_0__p*(this: URIResolverStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    URIResolverStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END URIResolverStrings__init_0__p;
PROCEDURE URIResolverStrings__new_0__p*(): Object;
  VAR this: URIResolverStrings;
BEGIN
    URIResolverStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    URIResolverStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END URIResolverStrings__new_0__p;
PROCEDURE URIResolverStrings__s_getInstance_0__p*(): Object;
BEGIN
    URIResolverStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN URIResolverStrings__sget_instance();
    RETURN NIL;
END URIResolverStrings__s_getInstance_0__p;

