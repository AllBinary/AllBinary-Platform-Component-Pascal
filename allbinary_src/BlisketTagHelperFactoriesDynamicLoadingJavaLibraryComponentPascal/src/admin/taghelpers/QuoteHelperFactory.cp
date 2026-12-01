(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass QuoteHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  QuoteHelperFactory* = POINTER TO QuoteHelperFactoryDesc;
  QuoteHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  QuoteHelperFactory__sinit: BOOLEAN;
  QuoteHelperFactory__sv_CLASSNAME*: Object;
  QuoteHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE QuoteHelperFactory__sget_CLASSNAME*(): Object; BEGIN QuoteHelperFactory__clinit(); RETURN QuoteHelperFactory__sv_CLASSNAME END QuoteHelperFactory__sget_CLASSNAME;
PROCEDURE QuoteHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN QuoteHelperFactory__clinit(); QuoteHelperFactory__sv_CLASSNAME := v; RETURN v END QuoteHelperFactory__sset_CLASSNAME;
PROCEDURE QuoteHelperFactory__sget_FACTORYNAME*(): Object; BEGIN QuoteHelperFactory__clinit(); RETURN QuoteHelperFactory__sv_FACTORYNAME END QuoteHelperFactory__sget_FACTORYNAME;
PROCEDURE QuoteHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN QuoteHelperFactory__clinit(); QuoteHelperFactory__sv_FACTORYNAME := v; RETURN v END QuoteHelperFactory__sset_FACTORYNAME;
PROCEDURE QuoteHelperFactory__clinit*();
BEGIN
    IF QuoteHelperFactory__sinit THEN RETURN END;
    QuoteHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    QuoteHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.QuoteHelper");
    IF jr_exc # NIL THEN RETURN END;
    QuoteHelperFactory__sv_FACTORYNAME := jr_str("QuoteHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END QuoteHelperFactory__clinit;
PROCEDURE QuoteHelperFactory__initFields*(this: QuoteHelperFactory);
BEGIN
END QuoteHelperFactory__initFields;
PROCEDURE QuoteHelperFactory__init_0__p*(this: QuoteHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    QuoteHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END QuoteHelperFactory__init_0__p;
PROCEDURE QuoteHelperFactory__new_0__p*(): Object;
  VAR this: QuoteHelperFactory;
BEGIN
    QuoteHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    QuoteHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END QuoteHelperFactory__new_0__p;
PROCEDURE (VAR this: QuoteHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(QuoteHelperFactory__uget_FACTORYNAME(this.jself), QuoteHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

