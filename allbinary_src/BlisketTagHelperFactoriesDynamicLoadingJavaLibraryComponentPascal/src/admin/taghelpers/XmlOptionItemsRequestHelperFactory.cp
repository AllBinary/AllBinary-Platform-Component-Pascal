(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass XmlOptionItemsRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  XmlOptionItemsRequestHelperFactory* = POINTER TO XmlOptionItemsRequestHelperFactoryDesc;
  XmlOptionItemsRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  XmlOptionItemsRequestHelperFactory__sinit: BOOLEAN;
  XmlOptionItemsRequestHelperFactory__sv_CLASSNAME*: Object;
  XmlOptionItemsRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE XmlOptionItemsRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN XmlOptionItemsRequestHelperFactory__clinit(); RETURN XmlOptionItemsRequestHelperFactory__sv_CLASSNAME END XmlOptionItemsRequestHelperFactory__sget_CLASSNAME;
PROCEDURE XmlOptionItemsRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN XmlOptionItemsRequestHelperFactory__clinit(); XmlOptionItemsRequestHelperFactory__sv_CLASSNAME := v; RETURN v END XmlOptionItemsRequestHelperFactory__sset_CLASSNAME;
PROCEDURE XmlOptionItemsRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN XmlOptionItemsRequestHelperFactory__clinit(); RETURN XmlOptionItemsRequestHelperFactory__sv_FACTORYNAME END XmlOptionItemsRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE XmlOptionItemsRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN XmlOptionItemsRequestHelperFactory__clinit(); XmlOptionItemsRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END XmlOptionItemsRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE XmlOptionItemsRequestHelperFactory__clinit*();
BEGIN
    IF XmlOptionItemsRequestHelperFactory__sinit THEN RETURN END;
    XmlOptionItemsRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    XmlOptionItemsRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.XmlOptionItemsRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    XmlOptionItemsRequestHelperFactory__sv_FACTORYNAME := jr_str("XmlOptionHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END XmlOptionItemsRequestHelperFactory__clinit;
PROCEDURE XmlOptionItemsRequestHelperFactory__initFields*(this: XmlOptionItemsRequestHelperFactory);
BEGIN
END XmlOptionItemsRequestHelperFactory__initFields;
PROCEDURE XmlOptionItemsRequestHelperFactory__init_0__p*(this: XmlOptionItemsRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    XmlOptionItemsRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END XmlOptionItemsRequestHelperFactory__init_0__p;
PROCEDURE XmlOptionItemsRequestHelperFactory__new_0__p*(): Object;
  VAR this: XmlOptionItemsRequestHelperFactory;
BEGIN
    XmlOptionItemsRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XmlOptionItemsRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XmlOptionItemsRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: XmlOptionItemsRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(XmlOptionItemsRequestHelperFactory__uget_FACTORYNAME(this.jself), XmlOptionItemsRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

