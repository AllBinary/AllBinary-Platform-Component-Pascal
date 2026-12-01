(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasketRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  BasketRequestHelperFactory* = POINTER TO BasketRequestHelperFactoryDesc;
  BasketRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasketRequestHelperFactory__sinit: BOOLEAN;
  BasketRequestHelperFactory__sv_CLASSNAME*: Object;
  BasketRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE BasketRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN BasketRequestHelperFactory__clinit(); RETURN BasketRequestHelperFactory__sv_CLASSNAME END BasketRequestHelperFactory__sget_CLASSNAME;
PROCEDURE BasketRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN BasketRequestHelperFactory__clinit(); BasketRequestHelperFactory__sv_CLASSNAME := v; RETURN v END BasketRequestHelperFactory__sset_CLASSNAME;
PROCEDURE BasketRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN BasketRequestHelperFactory__clinit(); RETURN BasketRequestHelperFactory__sv_FACTORYNAME END BasketRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE BasketRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN BasketRequestHelperFactory__clinit(); BasketRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END BasketRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE BasketRequestHelperFactory__clinit*();
BEGIN
    IF BasketRequestHelperFactory__sinit THEN RETURN END;
    BasketRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasketRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.BasketRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    BasketRequestHelperFactory__sv_FACTORYNAME := jr_str("BasketRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END BasketRequestHelperFactory__clinit;
PROCEDURE BasketRequestHelperFactory__initFields*(this: BasketRequestHelperFactory);
BEGIN
END BasketRequestHelperFactory__initFields;
PROCEDURE BasketRequestHelperFactory__init_0__p*(this: BasketRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasketRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasketRequestHelperFactory__init_0__p;
PROCEDURE BasketRequestHelperFactory__new_0__p*(): Object;
  VAR this: BasketRequestHelperFactory;
BEGIN
    BasketRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasketRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasketRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: BasketRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(BasketRequestHelperFactory__uget_FACTORYNAME(this.jself), BasketRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

