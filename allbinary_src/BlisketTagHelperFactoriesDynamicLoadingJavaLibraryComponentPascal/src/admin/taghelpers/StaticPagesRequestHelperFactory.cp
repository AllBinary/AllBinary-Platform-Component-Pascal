(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass StaticPagesRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  StaticPagesRequestHelperFactory* = POINTER TO StaticPagesRequestHelperFactoryDesc;
  StaticPagesRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  StaticPagesRequestHelperFactory__sinit: BOOLEAN;
  StaticPagesRequestHelperFactory__sv_CLASSNAME*: Object;
  StaticPagesRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE StaticPagesRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN StaticPagesRequestHelperFactory__clinit(); RETURN StaticPagesRequestHelperFactory__sv_CLASSNAME END StaticPagesRequestHelperFactory__sget_CLASSNAME;
PROCEDURE StaticPagesRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN StaticPagesRequestHelperFactory__clinit(); StaticPagesRequestHelperFactory__sv_CLASSNAME := v; RETURN v END StaticPagesRequestHelperFactory__sset_CLASSNAME;
PROCEDURE StaticPagesRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN StaticPagesRequestHelperFactory__clinit(); RETURN StaticPagesRequestHelperFactory__sv_FACTORYNAME END StaticPagesRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE StaticPagesRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN StaticPagesRequestHelperFactory__clinit(); StaticPagesRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END StaticPagesRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE StaticPagesRequestHelperFactory__clinit*();
BEGIN
    IF StaticPagesRequestHelperFactory__sinit THEN RETURN END;
    StaticPagesRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StaticPagesRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.StaticPagesRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    StaticPagesRequestHelperFactory__sv_FACTORYNAME := jr_str("StaticPagesRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesRequestHelperFactory__clinit;
PROCEDURE StaticPagesRequestHelperFactory__initFields*(this: StaticPagesRequestHelperFactory);
BEGIN
END StaticPagesRequestHelperFactory__initFields;
PROCEDURE StaticPagesRequestHelperFactory__init_0__p*(this: StaticPagesRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StaticPagesRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesRequestHelperFactory__init_0__p;
PROCEDURE StaticPagesRequestHelperFactory__new_0__p*(): Object;
  VAR this: StaticPagesRequestHelperFactory;
BEGIN
    StaticPagesRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StaticPagesRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StaticPagesRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: StaticPagesRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(StaticPagesRequestHelperFactory__uget_FACTORYNAME(this.jself), StaticPagesRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

