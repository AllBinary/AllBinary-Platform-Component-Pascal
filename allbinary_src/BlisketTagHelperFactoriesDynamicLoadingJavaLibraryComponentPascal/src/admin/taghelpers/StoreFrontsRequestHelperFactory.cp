(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass StoreFrontsRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  StoreFrontsRequestHelperFactory* = POINTER TO StoreFrontsRequestHelperFactoryDesc;
  StoreFrontsRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  StoreFrontsRequestHelperFactory__sinit: BOOLEAN;
  StoreFrontsRequestHelperFactory__sv_CLASSNAME*: Object;
  StoreFrontsRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE StoreFrontsRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN StoreFrontsRequestHelperFactory__clinit(); RETURN StoreFrontsRequestHelperFactory__sv_CLASSNAME END StoreFrontsRequestHelperFactory__sget_CLASSNAME;
PROCEDURE StoreFrontsRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN StoreFrontsRequestHelperFactory__clinit(); StoreFrontsRequestHelperFactory__sv_CLASSNAME := v; RETURN v END StoreFrontsRequestHelperFactory__sset_CLASSNAME;
PROCEDURE StoreFrontsRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN StoreFrontsRequestHelperFactory__clinit(); RETURN StoreFrontsRequestHelperFactory__sv_FACTORYNAME END StoreFrontsRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE StoreFrontsRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN StoreFrontsRequestHelperFactory__clinit(); StoreFrontsRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END StoreFrontsRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE StoreFrontsRequestHelperFactory__clinit*();
BEGIN
    IF StoreFrontsRequestHelperFactory__sinit THEN RETURN END;
    StoreFrontsRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.StoreFrontsRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsRequestHelperFactory__sv_FACTORYNAME := jr_str("StoreFrontsRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsRequestHelperFactory__clinit;
PROCEDURE StoreFrontsRequestHelperFactory__initFields*(this: StoreFrontsRequestHelperFactory);
BEGIN
END StoreFrontsRequestHelperFactory__initFields;
PROCEDURE StoreFrontsRequestHelperFactory__init_0__p*(this: StoreFrontsRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsRequestHelperFactory__init_0__p;
PROCEDURE StoreFrontsRequestHelperFactory__new_0__p*(): Object;
  VAR this: StoreFrontsRequestHelperFactory;
BEGIN
    StoreFrontsRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontsRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontsRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: StoreFrontsRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(StoreFrontsRequestHelperFactory__uget_FACTORYNAME(this.jself), StoreFrontsRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

