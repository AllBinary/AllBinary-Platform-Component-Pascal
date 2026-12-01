(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass XmlOptionItemsHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  XmlOptionItemsHelperFactory* = POINTER TO XmlOptionItemsHelperFactoryDesc;
  XmlOptionItemsHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  XmlOptionItemsHelperFactory__sinit: BOOLEAN;
  XmlOptionItemsHelperFactory__sv_CLASSNAME*: Object;
  XmlOptionItemsHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE XmlOptionItemsHelperFactory__sget_CLASSNAME*(): Object; BEGIN XmlOptionItemsHelperFactory__clinit(); RETURN XmlOptionItemsHelperFactory__sv_CLASSNAME END XmlOptionItemsHelperFactory__sget_CLASSNAME;
PROCEDURE XmlOptionItemsHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN XmlOptionItemsHelperFactory__clinit(); XmlOptionItemsHelperFactory__sv_CLASSNAME := v; RETURN v END XmlOptionItemsHelperFactory__sset_CLASSNAME;
PROCEDURE XmlOptionItemsHelperFactory__sget_FACTORYNAME*(): Object; BEGIN XmlOptionItemsHelperFactory__clinit(); RETURN XmlOptionItemsHelperFactory__sv_FACTORYNAME END XmlOptionItemsHelperFactory__sget_FACTORYNAME;
PROCEDURE XmlOptionItemsHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN XmlOptionItemsHelperFactory__clinit(); XmlOptionItemsHelperFactory__sv_FACTORYNAME := v; RETURN v END XmlOptionItemsHelperFactory__sset_FACTORYNAME;
PROCEDURE XmlOptionItemsHelperFactory__clinit*();
BEGIN
    IF XmlOptionItemsHelperFactory__sinit THEN RETURN END;
    XmlOptionItemsHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    XmlOptionItemsHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.XmlOptionItemsHelper");
    IF jr_exc # NIL THEN RETURN END;
    XmlOptionItemsHelperFactory__sv_FACTORYNAME := jr_str("XmlOptionHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END XmlOptionItemsHelperFactory__clinit;
PROCEDURE XmlOptionItemsHelperFactory__initFields*(this: XmlOptionItemsHelperFactory);
BEGIN
END XmlOptionItemsHelperFactory__initFields;
PROCEDURE XmlOptionItemsHelperFactory__init_0__p*(this: XmlOptionItemsHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    XmlOptionItemsHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END XmlOptionItemsHelperFactory__init_0__p;
PROCEDURE XmlOptionItemsHelperFactory__new_0__p*(): Object;
  VAR this: XmlOptionItemsHelperFactory;
BEGIN
    XmlOptionItemsHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XmlOptionItemsHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XmlOptionItemsHelperFactory__new_0__p;
PROCEDURE (VAR this: XmlOptionItemsHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(XmlOptionItemsHelperFactory__uget_FACTORYNAME(this.jself), XmlOptionItemsHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

