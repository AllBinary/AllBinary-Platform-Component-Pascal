(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass SpecialItemsRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  SpecialItemsRequestHelperFactory* = POINTER TO SpecialItemsRequestHelperFactoryDesc;
  SpecialItemsRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SpecialItemsRequestHelperFactory__sinit: BOOLEAN;
  SpecialItemsRequestHelperFactory__sv_CLASSNAME*: Object;
  SpecialItemsRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE SpecialItemsRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN SpecialItemsRequestHelperFactory__clinit(); RETURN SpecialItemsRequestHelperFactory__sv_CLASSNAME END SpecialItemsRequestHelperFactory__sget_CLASSNAME;
PROCEDURE SpecialItemsRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN SpecialItemsRequestHelperFactory__clinit(); SpecialItemsRequestHelperFactory__sv_CLASSNAME := v; RETURN v END SpecialItemsRequestHelperFactory__sset_CLASSNAME;
PROCEDURE SpecialItemsRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN SpecialItemsRequestHelperFactory__clinit(); RETURN SpecialItemsRequestHelperFactory__sv_FACTORYNAME END SpecialItemsRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE SpecialItemsRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN SpecialItemsRequestHelperFactory__clinit(); SpecialItemsRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END SpecialItemsRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE SpecialItemsRequestHelperFactory__clinit*();
BEGIN
    IF SpecialItemsRequestHelperFactory__sinit THEN RETURN END;
    SpecialItemsRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SpecialItemsRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.SpecialItemsRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    SpecialItemsRequestHelperFactory__sv_FACTORYNAME := jr_str("SpecialItemsRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END SpecialItemsRequestHelperFactory__clinit;
PROCEDURE SpecialItemsRequestHelperFactory__initFields*(this: SpecialItemsRequestHelperFactory);
BEGIN
END SpecialItemsRequestHelperFactory__initFields;
PROCEDURE SpecialItemsRequestHelperFactory__init_0__p*(this: SpecialItemsRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SpecialItemsRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SpecialItemsRequestHelperFactory__init_0__p;
PROCEDURE SpecialItemsRequestHelperFactory__new_0__p*(): Object;
  VAR this: SpecialItemsRequestHelperFactory;
BEGIN
    SpecialItemsRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialItemsRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialItemsRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: SpecialItemsRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(SpecialItemsRequestHelperFactory__uget_FACTORYNAME(this.jself), SpecialItemsRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

