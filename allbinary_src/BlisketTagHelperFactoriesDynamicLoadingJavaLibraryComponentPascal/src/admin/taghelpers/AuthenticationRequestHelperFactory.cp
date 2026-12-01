(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass AuthenticationRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  AuthenticationRequestHelperFactory* = POINTER TO AuthenticationRequestHelperFactoryDesc;
  AuthenticationRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AuthenticationRequestHelperFactory__sinit: BOOLEAN;
  AuthenticationRequestHelperFactory__sv_CLASSNAME*: Object;
  AuthenticationRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE AuthenticationRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN AuthenticationRequestHelperFactory__clinit(); RETURN AuthenticationRequestHelperFactory__sv_CLASSNAME END AuthenticationRequestHelperFactory__sget_CLASSNAME;
PROCEDURE AuthenticationRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN AuthenticationRequestHelperFactory__clinit(); AuthenticationRequestHelperFactory__sv_CLASSNAME := v; RETURN v END AuthenticationRequestHelperFactory__sset_CLASSNAME;
PROCEDURE AuthenticationRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN AuthenticationRequestHelperFactory__clinit(); RETURN AuthenticationRequestHelperFactory__sv_FACTORYNAME END AuthenticationRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE AuthenticationRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN AuthenticationRequestHelperFactory__clinit(); AuthenticationRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END AuthenticationRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE AuthenticationRequestHelperFactory__clinit*();
BEGIN
    IF AuthenticationRequestHelperFactory__sinit THEN RETURN END;
    AuthenticationRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AuthenticationRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.AuthenticationRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    AuthenticationRequestHelperFactory__sv_FACTORYNAME := jr_str("AuthenticationRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END AuthenticationRequestHelperFactory__clinit;
PROCEDURE AuthenticationRequestHelperFactory__initFields*(this: AuthenticationRequestHelperFactory);
BEGIN
END AuthenticationRequestHelperFactory__initFields;
PROCEDURE AuthenticationRequestHelperFactory__init_0__p*(this: AuthenticationRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AuthenticationRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AuthenticationRequestHelperFactory__init_0__p;
PROCEDURE AuthenticationRequestHelperFactory__new_0__p*(): Object;
  VAR this: AuthenticationRequestHelperFactory;
BEGIN
    AuthenticationRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AuthenticationRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AuthenticationRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: AuthenticationRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(AuthenticationRequestHelperFactory__sget_FACTORYNAME(), AuthenticationRequestHelperFactory__sget_CLASSNAME(), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;
PROCEDURE (VAR this: AuthenticationRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_httpServletRequest: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(AuthenticationRequestHelperFactory__sget_FACTORYNAME(), AuthenticationRequestHelperFactory__sget_CLASSNAME(), l_hashMap, l_httpServletRequest);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

