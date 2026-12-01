(* Generated Code Do Not Modify *)
(*jpackage tags.transform.info*)

(*jclass TransformInfoTableTag extends TableTag*)
TYPE
  TransformInfoTableTag* = POINTER TO TransformInfoTableTagDesc;
  TransformInfoTableTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
  END;
VAR
  TransformInfoTableTag__sinit: BOOLEAN;
PROCEDURE TransformInfoTableTag__clinit*();
BEGIN
    IF TransformInfoTableTag__sinit THEN RETURN END;
    TransformInfoTableTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoTableTag__clinit;
PROCEDURE TransformInfoTableTag__initFields*(this: TransformInfoTableTag);
BEGIN
END TransformInfoTableTag__initFields;
PROCEDURE TransformInfoTableTag__init_0__p*(this: TransformInfoTableTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoTableTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        TransformInfoTableTag__u_setTagHelperFactory_1__hO(this, TransformInfoHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoTableTag__init_0__p;
PROCEDURE TransformInfoTableTag__new_0__p*(): Object;
  VAR this: TransformInfoTableTag;
BEGIN
    TransformInfoTableTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoTableTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoTableTag__new_0__p;

