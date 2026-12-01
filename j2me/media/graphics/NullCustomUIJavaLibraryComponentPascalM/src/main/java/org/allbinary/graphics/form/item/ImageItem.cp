(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass ImageItem extends Object*)
TYPE
  ImageItem* = POINTER TO ImageItemDesc;
  ImageItemDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ImageItem__sinit: BOOLEAN;
PROCEDURE ImageItem__clinit*();
BEGIN
    IF ImageItem__sinit THEN RETURN END;
    ImageItem__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageItem__clinit;
PROCEDURE ImageItem__initFields*(this: ImageItem);
BEGIN
END ImageItem__initFields;
PROCEDURE ImageItem__init_0__p*(this: ImageItem);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageItem__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageItem__init_0__p;
PROCEDURE ImageItem__new_0__p*(): Object;
  VAR this: ImageItem;
BEGIN
    ImageItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageItem__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageItem__new_0__p;

