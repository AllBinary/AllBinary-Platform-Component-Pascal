(* Generated Code Do Not Modify *)
(*jpackage org.platform*)

(*jclass OpenGLResources extends Object*)
TYPE
  OpenGLResources* = POINTER TO OpenGLResourcesDesc;
  OpenGLResourcesDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OpenGLResources__sinit: BOOLEAN;
  OpenGLResources__sv_instance*: Object;
PROCEDURE OpenGLResources__sget_instance*(): Object; BEGIN OpenGLResources__clinit(); RETURN OpenGLResources__sv_instance END OpenGLResources__sget_instance;
PROCEDURE OpenGLResources__sset_instance*(v: Object): Object; BEGIN OpenGLResources__clinit(); OpenGLResources__sv_instance := v; RETURN v END OpenGLResources__sset_instance;
PROCEDURE OpenGLResources__clinit*();
BEGIN
    IF OpenGLResources__sinit THEN RETURN END;
    OpenGLResources__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLResources__sv_instance := OpenGLResources__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLResources__clinit;
PROCEDURE OpenGLResources__initFields*(this: OpenGLResources);
BEGIN
END OpenGLResources__initFields;
PROCEDURE OpenGLResources__init_0__p*(this: OpenGLResources);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLResources__init_0__p;
PROCEDURE OpenGLResources__new_0__p*(): Object;
  VAR this: OpenGLResources;
BEGIN
    OpenGLResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLResources__new_0__p;
PROCEDURE OpenGLResources__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLResources__sget_instance();
    RETURN NIL;
END OpenGLResources__s_getInstance_0__p;
PROCEDURE (VAR this: OpenGLResourcesDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: OpenGLResourcesDesc) m_isExcluded_1__pT_rZ*(l_name: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isExcluded_1__pT_rZ;
PROCEDURE (VAR this: OpenGLResourcesDesc) m_getIdentifier_3__pTTT_rI*(l_name: Object; l_defType: Object; l_defPackage: Object): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getIdentifier_3__pTTT_rI;
PROCEDURE (VAR this: OpenGLResourcesDesc) m_openRawResource_1__pI_rO*(l_id: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_openRawResource_1__pI_rO;
PROCEDURE (VAR this: OpenGLResourcesDesc) m_openRawResourceFromName_1__pT_rO*(l_resourceName: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_openRawResourceFromName_1__pT_rO;
PROCEDURE (VAR this: OpenGLResourcesDesc) m_getResourceAsStream_1__pT_rO*(l_resourceName: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getResourceAsStream_1__pT_rO;
PROCEDURE (VAR this: OpenGLResourcesDesc) m_getPackageName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getPackageName_0__p_rT;

