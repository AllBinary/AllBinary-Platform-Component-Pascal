(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass TagHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  TagHelperFactory* = POINTER TO TagHelperFactoryDesc;
  TagHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  TagHelperFactory__sinit: BOOLEAN;
PROCEDURE TagHelperFactory__clinit*();
BEGIN
    IF TagHelperFactory__sinit THEN RETURN END;
    TagHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TagHelperFactory__clinit;
PROCEDURE TagHelperFactory__initFields*(this: TagHelperFactory);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TagHelperFactory__initFields;
PROCEDURE TagHelperFactory__init_0__p*(this: TagHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TagHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TagHelperFactory__init_0__p;
PROCEDURE TagHelperFactory__new_0__p*(): Object;
  VAR this: TagHelperFactory;
BEGIN
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TagHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TagHelperFactory__new_0__p;
PROCEDURE (VAR this: TagHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

