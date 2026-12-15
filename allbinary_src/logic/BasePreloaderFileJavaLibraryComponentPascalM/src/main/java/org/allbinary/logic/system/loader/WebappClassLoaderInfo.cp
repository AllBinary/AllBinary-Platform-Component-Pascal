(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.loader*)

(*jclass WebappClassLoaderInfo extends Object*)
TYPE
  WebappClassLoaderInfo* = POINTER TO WebappClassLoaderInfoDesc;
  WebappClassLoaderInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  WebappClassLoaderInfo__sinit: BOOLEAN;
  WebappClassLoaderInfo__sv_classLoader*: Object;
PROCEDURE WebappClassLoaderInfo__sget_classLoader*(): Object; BEGIN WebappClassLoaderInfo__clinit(); RETURN WebappClassLoaderInfo__sv_classLoader END WebappClassLoaderInfo__sget_classLoader;
PROCEDURE WebappClassLoaderInfo__sset_classLoader*(v: Object): Object; BEGIN WebappClassLoaderInfo__clinit(); WebappClassLoaderInfo__sv_classLoader := v; RETURN v END WebappClassLoaderInfo__sset_classLoader;
PROCEDURE WebappClassLoaderInfo__clinit*();
BEGIN
    IF WebappClassLoaderInfo__sinit THEN RETURN END;
    WebappClassLoaderInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WebappClassLoaderInfo__sv_classLoader := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END WebappClassLoaderInfo__clinit;
PROCEDURE WebappClassLoaderInfo__initFields*(this: WebappClassLoaderInfo);
BEGIN
END WebappClassLoaderInfo__initFields;
PROCEDURE WebappClassLoaderInfo__init_0__p*(this: WebappClassLoaderInfo);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WebappClassLoaderInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WebappClassLoaderInfo__init_0__p;
PROCEDURE WebappClassLoaderInfo__new_0__p*(): Object;
  VAR this: WebappClassLoaderInfo;
BEGIN
    WebappClassLoaderInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WebappClassLoaderInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WebappClassLoaderInfo__new_0__p;
PROCEDURE WebappClassLoaderInfo__s_setLoader_1__pO*(l_classLoader_j1: Object);
BEGIN
    WebappClassLoaderInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(WebappClassLoaderInfo__sget_classLoader(), l_classLoader_j1);
        IF jr_exc # NIL THEN RETURN END;
END WebappClassLoaderInfo__s_setLoader_1__pO;
PROCEDURE WebappClassLoaderInfo__s_getLoader_0__p*(): Object;
BEGIN
    WebappClassLoaderInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_ClassLoader(WebappClassLoaderInfo__sget_classLoader());
    RETURN NIL;
END WebappClassLoaderInfo__s_getLoader_0__p;

