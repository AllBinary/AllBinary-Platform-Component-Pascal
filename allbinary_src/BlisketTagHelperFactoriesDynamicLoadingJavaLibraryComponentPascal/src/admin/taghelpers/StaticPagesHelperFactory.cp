(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass StaticPagesHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  StaticPagesHelperFactory* = POINTER TO StaticPagesHelperFactoryDesc;
  StaticPagesHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  StaticPagesHelperFactory__sinit: BOOLEAN;
  StaticPagesHelperFactory__sv_CLASSNAME*: Object;
  StaticPagesHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE StaticPagesHelperFactory__sget_CLASSNAME*(): Object; BEGIN StaticPagesHelperFactory__clinit(); RETURN StaticPagesHelperFactory__sv_CLASSNAME END StaticPagesHelperFactory__sget_CLASSNAME;
PROCEDURE StaticPagesHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN StaticPagesHelperFactory__clinit(); StaticPagesHelperFactory__sv_CLASSNAME := v; RETURN v END StaticPagesHelperFactory__sset_CLASSNAME;
PROCEDURE StaticPagesHelperFactory__sget_FACTORYNAME*(): Object; BEGIN StaticPagesHelperFactory__clinit(); RETURN StaticPagesHelperFactory__sv_FACTORYNAME END StaticPagesHelperFactory__sget_FACTORYNAME;
PROCEDURE StaticPagesHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN StaticPagesHelperFactory__clinit(); StaticPagesHelperFactory__sv_FACTORYNAME := v; RETURN v END StaticPagesHelperFactory__sset_FACTORYNAME;
PROCEDURE StaticPagesHelperFactory__clinit*();
BEGIN
    IF StaticPagesHelperFactory__sinit THEN RETURN END;
    StaticPagesHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StaticPagesHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.StaticPagesHelper");
    IF jr_exc # NIL THEN RETURN END;
    StaticPagesHelperFactory__sv_FACTORYNAME := jr_str("StaticPagesHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesHelperFactory__clinit;
PROCEDURE StaticPagesHelperFactory__initFields*(this: StaticPagesHelperFactory);
BEGIN
END StaticPagesHelperFactory__initFields;
PROCEDURE StaticPagesHelperFactory__init_0__p*(this: StaticPagesHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StaticPagesHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesHelperFactory__init_0__p;
PROCEDURE StaticPagesHelperFactory__new_0__p*(): Object;
  VAR this: StaticPagesHelperFactory;
BEGIN
    StaticPagesHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StaticPagesHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StaticPagesHelperFactory__new_0__p;
PROCEDURE (VAR this: StaticPagesHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(StaticPagesHelperFactory__uget_FACTORYNAME(this.jself), StaticPagesHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

