(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.servlet*)

(*jclass BlisketServletUtil extends Object*)
TYPE
  BlisketServletUtil* = POINTER TO BlisketServletUtilDesc;
  BlisketServletUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BlisketServletUtil__sinit: BOOLEAN;
  BlisketServletUtil__sv_instance*: Object;
PROCEDURE BlisketServletUtil__sget_instance*(): Object; BEGIN BlisketServletUtil__clinit(); RETURN BlisketServletUtil__sv_instance END BlisketServletUtil__sget_instance;
PROCEDURE BlisketServletUtil__sset_instance*(v: Object): Object; BEGIN BlisketServletUtil__clinit(); BlisketServletUtil__sv_instance := v; RETURN v END BlisketServletUtil__sset_instance;
PROCEDURE BlisketServletUtil__clinit*();
BEGIN
    IF BlisketServletUtil__sinit THEN RETURN END;
    BlisketServletUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BlisketServletUtil__sv_instance := BlisketServletUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BlisketServletUtil__clinit;
PROCEDURE BlisketServletUtil__initFields*(this: BlisketServletUtil);
BEGIN
END BlisketServletUtil__initFields;
PROCEDURE BlisketServletUtil__init_0__p*(this: BlisketServletUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BlisketServletUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BlisketServletUtil__init_0__p;
PROCEDURE BlisketServletUtil__new_0__p*(): Object;
  VAR this: BlisketServletUtil;
BEGIN
    BlisketServletUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BlisketServletUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BlisketServletUtil__new_0__p;
PROCEDURE BlisketServletUtil__s_getInstance_0__p*(): Object;
BEGIN
    BlisketServletUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BlisketServletUtil__sget_instance();
    RETURN NIL;
END BlisketServletUtil__s_getInstance_0__p;
PROCEDURE (VAR this: BlisketServletUtilDesc) m_init_1__pO_rV*(l_request: Object), EXTENSIBLE;
  VAR
    l_urlGlobals: Object;
BEGIN
        l_urlGlobals := AppUrlGlobals__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setWebappPath_1__hU__cAppUrlGlobals(l_urlGlobals, jm_getRealPath_1__hT(jm_getServletContext_0__h__cHttpServletRequest(l_request), jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        URLGLOBALS__s_init_1__hO(l_urlGlobals);
        IF jr_exc # NIL THEN RETURN END;
        WebappClassLoaderInfo__s_setLoader_1__hU(jm_getClassLoader_0__h(jr_classOf(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;

