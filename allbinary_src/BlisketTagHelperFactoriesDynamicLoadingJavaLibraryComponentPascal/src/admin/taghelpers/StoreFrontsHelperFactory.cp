(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass StoreFrontsHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  StoreFrontsHelperFactory* = POINTER TO StoreFrontsHelperFactoryDesc;
  StoreFrontsHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  StoreFrontsHelperFactory__sinit: BOOLEAN;
  StoreFrontsHelperFactory__sv_CLASSNAME*: Object;
  StoreFrontsHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE StoreFrontsHelperFactory__sget_CLASSNAME*(): Object; BEGIN StoreFrontsHelperFactory__clinit(); RETURN StoreFrontsHelperFactory__sv_CLASSNAME END StoreFrontsHelperFactory__sget_CLASSNAME;
PROCEDURE StoreFrontsHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN StoreFrontsHelperFactory__clinit(); StoreFrontsHelperFactory__sv_CLASSNAME := v; RETURN v END StoreFrontsHelperFactory__sset_CLASSNAME;
PROCEDURE StoreFrontsHelperFactory__sget_FACTORYNAME*(): Object; BEGIN StoreFrontsHelperFactory__clinit(); RETURN StoreFrontsHelperFactory__sv_FACTORYNAME END StoreFrontsHelperFactory__sget_FACTORYNAME;
PROCEDURE StoreFrontsHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN StoreFrontsHelperFactory__clinit(); StoreFrontsHelperFactory__sv_FACTORYNAME := v; RETURN v END StoreFrontsHelperFactory__sset_FACTORYNAME;
PROCEDURE StoreFrontsHelperFactory__clinit*();
BEGIN
    IF StoreFrontsHelperFactory__sinit THEN RETURN END;
    StoreFrontsHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.StoreFrontsHelper");
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsHelperFactory__sv_FACTORYNAME := jr_str("StoreFrontsHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsHelperFactory__clinit;
PROCEDURE StoreFrontsHelperFactory__initFields*(this: StoreFrontsHelperFactory);
BEGIN
END StoreFrontsHelperFactory__initFields;
PROCEDURE StoreFrontsHelperFactory__init_0__p*(this: StoreFrontsHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsHelperFactory__init_0__p;
PROCEDURE StoreFrontsHelperFactory__new_0__p*(): Object;
  VAR this: StoreFrontsHelperFactory;
BEGIN
    StoreFrontsHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontsHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontsHelperFactory__new_0__p;
PROCEDURE (VAR this: StoreFrontsHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(StoreFrontsHelperFactory__uget_FACTORYNAME(this.jself), StoreFrontsHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

