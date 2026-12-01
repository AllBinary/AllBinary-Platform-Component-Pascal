(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass SpecialItemsTag extends TableTag*)
TYPE
  SpecialItemsTag* = POINTER TO SpecialItemsTagDesc;
  SpecialItemsTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
  END;
VAR
  SpecialItemsTag__sinit: BOOLEAN;
PROCEDURE SpecialItemsTag__clinit*();
BEGIN
    IF SpecialItemsTag__sinit THEN RETURN END;
    SpecialItemsTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialItemsTag__clinit;
PROCEDURE SpecialItemsTag__initFields*(this: SpecialItemsTag);
BEGIN
END SpecialItemsTag__initFields;
PROCEDURE SpecialItemsTag__init_0__p*(this: SpecialItemsTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SpecialItemsTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        SpecialItemsTag__u_setTagHelperFactory_1__hO(this, SpecialItemsHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        SpecialItemsTag__u_setTagRequestHelperFactory_1__hO(this, SpecialItemsRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END SpecialItemsTag__init_0__p;
PROCEDURE SpecialItemsTag__new_0__p*(): Object;
  VAR this: SpecialItemsTag;
BEGIN
    SpecialItemsTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialItemsTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialItemsTag__new_0__p;

