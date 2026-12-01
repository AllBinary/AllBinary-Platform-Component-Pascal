(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass UpdateOrderTag extends TableTag*)
TYPE
  UpdateOrderTag* = POINTER TO UpdateOrderTagDesc;
  UpdateOrderTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
  END;
VAR
  UpdateOrderTag__sinit: BOOLEAN;
PROCEDURE UpdateOrderTag__clinit*();
BEGIN
    IF UpdateOrderTag__sinit THEN RETURN END;
    UpdateOrderTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UpdateOrderTag__clinit;
PROCEDURE UpdateOrderTag__initFields*(this: UpdateOrderTag);
BEGIN
END UpdateOrderTag__initFields;
PROCEDURE UpdateOrderTag__init_0__p*(this: UpdateOrderTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UpdateOrderTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        UpdateOrderTag__u_setTagHelperFactory_1__hO(this, UpdateOrderHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        UpdateOrderTag__u_setTagRequestHelperFactory_1__hO(this, UpdateOrderHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END UpdateOrderTag__init_0__p;
PROCEDURE UpdateOrderTag__new_0__p*(): Object;
  VAR this: UpdateOrderTag;
BEGIN
    UpdateOrderTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpdateOrderTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpdateOrderTag__new_0__p;

