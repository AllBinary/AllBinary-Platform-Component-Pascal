(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass AuthenticationHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  AuthenticationHelperFactory* = POINTER TO AuthenticationHelperFactoryDesc;
  AuthenticationHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AuthenticationHelperFactory__sinit: BOOLEAN;
  AuthenticationHelperFactory__sv_CLASSNAME*: Object;
  AuthenticationHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE AuthenticationHelperFactory__sget_CLASSNAME*(): Object; BEGIN AuthenticationHelperFactory__clinit(); RETURN AuthenticationHelperFactory__sv_CLASSNAME END AuthenticationHelperFactory__sget_CLASSNAME;
PROCEDURE AuthenticationHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN AuthenticationHelperFactory__clinit(); AuthenticationHelperFactory__sv_CLASSNAME := v; RETURN v END AuthenticationHelperFactory__sset_CLASSNAME;
PROCEDURE AuthenticationHelperFactory__sget_FACTORYNAME*(): Object; BEGIN AuthenticationHelperFactory__clinit(); RETURN AuthenticationHelperFactory__sv_FACTORYNAME END AuthenticationHelperFactory__sget_FACTORYNAME;
PROCEDURE AuthenticationHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN AuthenticationHelperFactory__clinit(); AuthenticationHelperFactory__sv_FACTORYNAME := v; RETURN v END AuthenticationHelperFactory__sset_FACTORYNAME;
PROCEDURE AuthenticationHelperFactory__clinit*();
BEGIN
    IF AuthenticationHelperFactory__sinit THEN RETURN END;
    AuthenticationHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AuthenticationHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.AuthenticationHelper");
    IF jr_exc # NIL THEN RETURN END;
    AuthenticationHelperFactory__sv_FACTORYNAME := jr_str("AuthenticationHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END AuthenticationHelperFactory__clinit;
PROCEDURE AuthenticationHelperFactory__initFields*(this: AuthenticationHelperFactory);
BEGIN
END AuthenticationHelperFactory__initFields;
PROCEDURE AuthenticationHelperFactory__init_0__p*(this: AuthenticationHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AuthenticationHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AuthenticationHelperFactory__init_0__p;
PROCEDURE AuthenticationHelperFactory__new_0__p*(): Object;
  VAR this: AuthenticationHelperFactory;
BEGIN
    AuthenticationHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AuthenticationHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AuthenticationHelperFactory__new_0__p;
PROCEDURE (VAR this: AuthenticationHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(AuthenticationHelperFactory__uget_FACTORYNAME(this.jself), AuthenticationHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;
PROCEDURE (VAR this: AuthenticationHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_httpServletRequest: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(AuthenticationHelperFactory__uget_FACTORYNAME(this.jself), AuthenticationHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_httpServletRequest);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

