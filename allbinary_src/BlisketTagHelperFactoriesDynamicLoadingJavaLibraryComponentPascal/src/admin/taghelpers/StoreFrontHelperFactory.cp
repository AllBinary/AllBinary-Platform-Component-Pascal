(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass StoreFrontHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  StoreFrontHelperFactory* = POINTER TO StoreFrontHelperFactoryDesc;
  StoreFrontHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  StoreFrontHelperFactory__sinit: BOOLEAN;
  StoreFrontHelperFactory__sv_CLASSNAME*: Object;
  StoreFrontHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE StoreFrontHelperFactory__sget_CLASSNAME*(): Object; BEGIN StoreFrontHelperFactory__clinit(); RETURN StoreFrontHelperFactory__sv_CLASSNAME END StoreFrontHelperFactory__sget_CLASSNAME;
PROCEDURE StoreFrontHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN StoreFrontHelperFactory__clinit(); StoreFrontHelperFactory__sv_CLASSNAME := v; RETURN v END StoreFrontHelperFactory__sset_CLASSNAME;
PROCEDURE StoreFrontHelperFactory__sget_FACTORYNAME*(): Object; BEGIN StoreFrontHelperFactory__clinit(); RETURN StoreFrontHelperFactory__sv_FACTORYNAME END StoreFrontHelperFactory__sget_FACTORYNAME;
PROCEDURE StoreFrontHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN StoreFrontHelperFactory__clinit(); StoreFrontHelperFactory__sv_FACTORYNAME := v; RETURN v END StoreFrontHelperFactory__sset_FACTORYNAME;
PROCEDURE StoreFrontHelperFactory__clinit*();
BEGIN
    IF StoreFrontHelperFactory__sinit THEN RETURN END;
    StoreFrontHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.StoreFrontHelper");
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontHelperFactory__sv_FACTORYNAME := jr_str("StoreFrontHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontHelperFactory__clinit;
PROCEDURE StoreFrontHelperFactory__initFields*(this: StoreFrontHelperFactory);
BEGIN
END StoreFrontHelperFactory__initFields;
PROCEDURE StoreFrontHelperFactory__init_0__p*(this: StoreFrontHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontHelperFactory__init_0__p;
PROCEDURE StoreFrontHelperFactory__new_0__p*(): Object;
  VAR this: StoreFrontHelperFactory;
BEGIN
    StoreFrontHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontHelperFactory__new_0__p;
PROCEDURE (VAR this: StoreFrontHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(StoreFrontHelperFactory__uget_FACTORYNAME(this.jself), StoreFrontHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

