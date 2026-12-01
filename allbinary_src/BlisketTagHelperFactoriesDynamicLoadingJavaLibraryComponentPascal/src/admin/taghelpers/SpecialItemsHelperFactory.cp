(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass SpecialItemsHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  SpecialItemsHelperFactory* = POINTER TO SpecialItemsHelperFactoryDesc;
  SpecialItemsHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SpecialItemsHelperFactory__sinit: BOOLEAN;
  SpecialItemsHelperFactory__sv_CLASSNAME*: Object;
  SpecialItemsHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE SpecialItemsHelperFactory__sget_CLASSNAME*(): Object; BEGIN SpecialItemsHelperFactory__clinit(); RETURN SpecialItemsHelperFactory__sv_CLASSNAME END SpecialItemsHelperFactory__sget_CLASSNAME;
PROCEDURE SpecialItemsHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN SpecialItemsHelperFactory__clinit(); SpecialItemsHelperFactory__sv_CLASSNAME := v; RETURN v END SpecialItemsHelperFactory__sset_CLASSNAME;
PROCEDURE SpecialItemsHelperFactory__sget_FACTORYNAME*(): Object; BEGIN SpecialItemsHelperFactory__clinit(); RETURN SpecialItemsHelperFactory__sv_FACTORYNAME END SpecialItemsHelperFactory__sget_FACTORYNAME;
PROCEDURE SpecialItemsHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN SpecialItemsHelperFactory__clinit(); SpecialItemsHelperFactory__sv_FACTORYNAME := v; RETURN v END SpecialItemsHelperFactory__sset_FACTORYNAME;
PROCEDURE SpecialItemsHelperFactory__clinit*();
BEGIN
    IF SpecialItemsHelperFactory__sinit THEN RETURN END;
    SpecialItemsHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SpecialItemsHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.SpecialItemsHelper");
    IF jr_exc # NIL THEN RETURN END;
    SpecialItemsHelperFactory__sv_FACTORYNAME := jr_str("SpecialItemsHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END SpecialItemsHelperFactory__clinit;
PROCEDURE SpecialItemsHelperFactory__initFields*(this: SpecialItemsHelperFactory);
BEGIN
END SpecialItemsHelperFactory__initFields;
PROCEDURE SpecialItemsHelperFactory__init_0__p*(this: SpecialItemsHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SpecialItemsHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SpecialItemsHelperFactory__init_0__p;
PROCEDURE SpecialItemsHelperFactory__new_0__p*(): Object;
  VAR this: SpecialItemsHelperFactory;
BEGIN
    SpecialItemsHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialItemsHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialItemsHelperFactory__new_0__p;
PROCEDURE (VAR this: SpecialItemsHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(SpecialItemsHelperFactory__uget_FACTORYNAME(this.jself), SpecialItemsHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

