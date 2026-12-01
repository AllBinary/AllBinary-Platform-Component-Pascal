(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasketHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  BasketHelperFactory* = POINTER TO BasketHelperFactoryDesc;
  BasketHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasketHelperFactory__sinit: BOOLEAN;
  BasketHelperFactory__sv_CLASSNAME*: Object;
  BasketHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE BasketHelperFactory__sget_CLASSNAME*(): Object; BEGIN BasketHelperFactory__clinit(); RETURN BasketHelperFactory__sv_CLASSNAME END BasketHelperFactory__sget_CLASSNAME;
PROCEDURE BasketHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN BasketHelperFactory__clinit(); BasketHelperFactory__sv_CLASSNAME := v; RETURN v END BasketHelperFactory__sset_CLASSNAME;
PROCEDURE BasketHelperFactory__sget_FACTORYNAME*(): Object; BEGIN BasketHelperFactory__clinit(); RETURN BasketHelperFactory__sv_FACTORYNAME END BasketHelperFactory__sget_FACTORYNAME;
PROCEDURE BasketHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN BasketHelperFactory__clinit(); BasketHelperFactory__sv_FACTORYNAME := v; RETURN v END BasketHelperFactory__sset_FACTORYNAME;
PROCEDURE BasketHelperFactory__clinit*();
BEGIN
    IF BasketHelperFactory__sinit THEN RETURN END;
    BasketHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasketHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.BasketHelper");
    IF jr_exc # NIL THEN RETURN END;
    BasketHelperFactory__sv_FACTORYNAME := jr_str("BasketHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END BasketHelperFactory__clinit;
PROCEDURE BasketHelperFactory__initFields*(this: BasketHelperFactory);
BEGIN
END BasketHelperFactory__initFields;
PROCEDURE BasketHelperFactory__init_0__p*(this: BasketHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasketHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasketHelperFactory__init_0__p;
PROCEDURE BasketHelperFactory__new_0__p*(): Object;
  VAR this: BasketHelperFactory;
BEGIN
    BasketHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasketHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasketHelperFactory__new_0__p;
PROCEDURE (VAR this: BasketHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(BasketHelperFactory__uget_FACTORYNAME(this.jself), BasketHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

