(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass CustomItemsTag extends TableTag*)
TYPE
  CustomItemsTag* = POINTER TO CustomItemsTagDesc;
  CustomItemsTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
  END;
VAR
  CustomItemsTag__sinit: BOOLEAN;
PROCEDURE CustomItemsTag__clinit*();
BEGIN
    IF CustomItemsTag__sinit THEN RETURN END;
    CustomItemsTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomItemsTag__clinit;
PROCEDURE CustomItemsTag__initFields*(this: CustomItemsTag);
BEGIN
END CustomItemsTag__initFields;
PROCEDURE CustomItemsTag__init_0__p*(this: CustomItemsTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomItemsTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        CustomItemsTag__u_setTagHelperFactory_1__hO(this, CustomItemsHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        CustomItemsTag__u_setTagRequestHelperFactory_1__hO(this, CustomItemsRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END CustomItemsTag__init_0__p;
PROCEDURE CustomItemsTag__new_0__p*(): Object;
  VAR this: CustomItemsTag;
BEGIN
    CustomItemsTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomItemsTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomItemsTag__new_0__p;

