(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass BasicGroupItemsTag extends TableTag*)
TYPE
  BasicGroupItemsTag* = POINTER TO BasicGroupItemsTagDesc;
  BasicGroupItemsTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
    f_propertiesHashMap*: Object;
  END;
VAR
  BasicGroupItemsTag__sinit: BOOLEAN;
PROCEDURE BasicGroupItemsTag__clinit*();
BEGIN
    IF BasicGroupItemsTag__sinit THEN RETURN END;
    BasicGroupItemsTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsTag__clinit;
PROCEDURE BasicGroupItemsTag__initFields*(this: BasicGroupItemsTag);
BEGIN
END BasicGroupItemsTag__initFields;
PROCEDURE BasicGroupItemsTag__init_0__p*(this: BasicGroupItemsTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGroupItemsTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        BasicGroupItemsTag__u_setTagHelperFactory_1__hO(this, BasicGroupItemsHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        BasicGroupItemsTag__u_setTagRequestHelperFactory_1__hO(this, BasicGroupItemsRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsTag__init_0__p;
PROCEDURE BasicGroupItemsTag__new_0__p*(): Object;
  VAR this: BasicGroupItemsTag;
BEGIN
    BasicGroupItemsTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGroupItemsTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGroupItemsTag__new_0__p;

