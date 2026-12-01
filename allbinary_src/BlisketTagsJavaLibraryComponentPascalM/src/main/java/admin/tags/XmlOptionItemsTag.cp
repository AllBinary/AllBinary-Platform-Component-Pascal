(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass XmlOptionItemsTag extends TableTag*)
TYPE
  XmlOptionItemsTag* = POINTER TO XmlOptionItemsTagDesc;
  XmlOptionItemsTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
  END;
VAR
  XmlOptionItemsTag__sinit: BOOLEAN;
PROCEDURE XmlOptionItemsTag__clinit*();
BEGIN
    IF XmlOptionItemsTag__sinit THEN RETURN END;
    XmlOptionItemsTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END XmlOptionItemsTag__clinit;
PROCEDURE XmlOptionItemsTag__initFields*(this: XmlOptionItemsTag);
BEGIN
END XmlOptionItemsTag__initFields;
PROCEDURE XmlOptionItemsTag__init_0__p*(this: XmlOptionItemsTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    XmlOptionItemsTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        XmlOptionItemsTag__u_setTagHelperFactory_1__hO(this, XmlOptionItemsHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        XmlOptionItemsTag__u_setTagRequestHelperFactory_1__hO(this, XmlOptionItemsRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END XmlOptionItemsTag__init_0__p;
PROCEDURE XmlOptionItemsTag__new_0__p*(): Object;
  VAR this: XmlOptionItemsTag;
BEGIN
    XmlOptionItemsTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XmlOptionItemsTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XmlOptionItemsTag__new_0__p;

