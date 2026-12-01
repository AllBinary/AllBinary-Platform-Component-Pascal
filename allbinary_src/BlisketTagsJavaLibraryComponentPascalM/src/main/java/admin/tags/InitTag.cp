(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass InitTag extends TableTag*)
TYPE
  InitTag* = POINTER TO InitTagDesc;
  InitTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
  END;
VAR
  InitTag__sinit: BOOLEAN;
PROCEDURE InitTag__clinit*();
BEGIN
    IF InitTag__sinit THEN RETURN END;
    InitTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InitTag__clinit;
PROCEDURE InitTag__initFields*(this: InitTag);
BEGIN
END InitTag__initFields;
PROCEDURE InitTag__init_0__p*(this: InitTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InitTag__u_setTagHelperFactory_1__hO(this, InitHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        InitTag__u_setTagRequestHelperFactory_1__hO(this, InitHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END InitTag__init_0__p;
PROCEDURE InitTag__new_0__p*(): Object;
  VAR this: InitTag;
BEGIN
    InitTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitTag__new_0__p;

