(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass QuoteRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  QuoteRequestHelperFactory* = POINTER TO QuoteRequestHelperFactoryDesc;
  QuoteRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  QuoteRequestHelperFactory__sinit: BOOLEAN;
  QuoteRequestHelperFactory__sv_CLASSNAME*: Object;
  QuoteRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE QuoteRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN QuoteRequestHelperFactory__clinit(); RETURN QuoteRequestHelperFactory__sv_CLASSNAME END QuoteRequestHelperFactory__sget_CLASSNAME;
PROCEDURE QuoteRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN QuoteRequestHelperFactory__clinit(); QuoteRequestHelperFactory__sv_CLASSNAME := v; RETURN v END QuoteRequestHelperFactory__sset_CLASSNAME;
PROCEDURE QuoteRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN QuoteRequestHelperFactory__clinit(); RETURN QuoteRequestHelperFactory__sv_FACTORYNAME END QuoteRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE QuoteRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN QuoteRequestHelperFactory__clinit(); QuoteRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END QuoteRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE QuoteRequestHelperFactory__clinit*();
BEGIN
    IF QuoteRequestHelperFactory__sinit THEN RETURN END;
    QuoteRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    QuoteRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.QuoteRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    QuoteRequestHelperFactory__sv_FACTORYNAME := jr_str("QuodeRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestHelperFactory__clinit;
PROCEDURE QuoteRequestHelperFactory__initFields*(this: QuoteRequestHelperFactory);
BEGIN
END QuoteRequestHelperFactory__initFields;
PROCEDURE QuoteRequestHelperFactory__init_0__p*(this: QuoteRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    QuoteRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestHelperFactory__init_0__p;
PROCEDURE QuoteRequestHelperFactory__new_0__p*(): Object;
  VAR this: QuoteRequestHelperFactory;
BEGIN
    QuoteRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    QuoteRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END QuoteRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: QuoteRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(QuoteRequestHelperFactory__uget_FACTORYNAME(this.jself), QuoteRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

