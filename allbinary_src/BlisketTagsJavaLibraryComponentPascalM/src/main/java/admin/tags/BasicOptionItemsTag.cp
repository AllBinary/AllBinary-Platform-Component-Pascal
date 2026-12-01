(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass BasicOptionItemsTag extends TableTag*)
TYPE
  BasicOptionItemsTag* = POINTER TO BasicOptionItemsTagDesc;
  BasicOptionItemsTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
    f_propertiesHashMap*: Object;
  END;
VAR
  BasicOptionItemsTag__sinit: BOOLEAN;
PROCEDURE BasicOptionItemsTag__clinit*();
BEGIN
    IF BasicOptionItemsTag__sinit THEN RETURN END;
    BasicOptionItemsTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsTag__clinit;
PROCEDURE BasicOptionItemsTag__initFields*(this: BasicOptionItemsTag);
BEGIN
END BasicOptionItemsTag__initFields;
PROCEDURE BasicOptionItemsTag__init_0__p*(this: BasicOptionItemsTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicOptionItemsTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        BasicOptionItemsTag__u_setTagHelperFactory_1__hO(this, BasicOptionItemsHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        BasicOptionItemsTag__u_setTagRequestHelperFactory_1__hO(this, BasicOptionItemsRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsTag__init_0__p;
PROCEDURE BasicOptionItemsTag__new_0__p*(): Object;
  VAR this: BasicOptionItemsTag;
BEGIN
    BasicOptionItemsTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicOptionItemsTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicOptionItemsTag__new_0__p;

