(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass UserHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  UserHelperFactory* = POINTER TO UserHelperFactoryDesc;
  UserHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  UserHelperFactory__sinit: BOOLEAN;
  UserHelperFactory__sv_CLASSNAME*: Object;
  UserHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE UserHelperFactory__sget_CLASSNAME*(): Object; BEGIN UserHelperFactory__clinit(); RETURN UserHelperFactory__sv_CLASSNAME END UserHelperFactory__sget_CLASSNAME;
PROCEDURE UserHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN UserHelperFactory__clinit(); UserHelperFactory__sv_CLASSNAME := v; RETURN v END UserHelperFactory__sset_CLASSNAME;
PROCEDURE UserHelperFactory__sget_FACTORYNAME*(): Object; BEGIN UserHelperFactory__clinit(); RETURN UserHelperFactory__sv_FACTORYNAME END UserHelperFactory__sget_FACTORYNAME;
PROCEDURE UserHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN UserHelperFactory__clinit(); UserHelperFactory__sv_FACTORYNAME := v; RETURN v END UserHelperFactory__sset_FACTORYNAME;
PROCEDURE UserHelperFactory__clinit*();
BEGIN
    IF UserHelperFactory__sinit THEN RETURN END;
    UserHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UserHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.UserHelper");
    IF jr_exc # NIL THEN RETURN END;
    UserHelperFactory__sv_FACTORYNAME := jr_str("UserHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END UserHelperFactory__clinit;
PROCEDURE UserHelperFactory__initFields*(this: UserHelperFactory);
BEGIN
END UserHelperFactory__initFields;
PROCEDURE UserHelperFactory__init_0__p*(this: UserHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UserHelperFactory__init_0__p;
PROCEDURE UserHelperFactory__new_0__p*(): Object;
  VAR this: UserHelperFactory;
BEGIN
    UserHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserHelperFactory__new_0__p;
PROCEDURE (VAR this: UserHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(UserHelperFactory__uget_FACTORYNAME(this.jself), UserHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

