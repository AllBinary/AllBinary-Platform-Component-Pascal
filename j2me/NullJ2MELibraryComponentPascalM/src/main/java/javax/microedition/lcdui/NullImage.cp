(* Generated Code Do Not Modify *)
(*jpackage javax.microedition.lcdui*)

(*jclass NullImage extends Object*)
TYPE
  NullImage* = POINTER TO NullImageDesc;
  NullImageDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullImage__sinit: BOOLEAN;
  NullImage__sv_NULL_IMAGE_ARRAY*: JObjArray;
  NullImage__sv_NULL_IMAGE*: Object;
PROCEDURE NullImage__sget_NULL_IMAGE_ARRAY*(): JObjArray; BEGIN NullImage__clinit(); RETURN NullImage__sv_NULL_IMAGE_ARRAY END NullImage__sget_NULL_IMAGE_ARRAY;
PROCEDURE NullImage__sset_NULL_IMAGE_ARRAY*(v: JObjArray): JObjArray; BEGIN NullImage__clinit(); NullImage__sv_NULL_IMAGE_ARRAY := v; RETURN v END NullImage__sset_NULL_IMAGE_ARRAY;
PROCEDURE NullImage__sget_NULL_IMAGE*(): Object; BEGIN NullImage__clinit(); RETURN NullImage__sv_NULL_IMAGE END NullImage__sget_NULL_IMAGE;
PROCEDURE NullImage__sset_NULL_IMAGE*(v: Object): Object; BEGIN NullImage__clinit(); NullImage__sv_NULL_IMAGE := v; RETURN v END NullImage__sset_NULL_IMAGE;
PROCEDURE NullImage__clinit*();
BEGIN
    IF NullImage__sinit THEN RETURN END;
    NullImage__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullImage__sv_NULL_IMAGE_ARRAY := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
    NullImage__sv_NULL_IMAGE := Image__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullImage__clinit;
PROCEDURE NullImage__initFields*(this: NullImage);
BEGIN
END NullImage__initFields;
PROCEDURE NullImage__init_0__p*(this: NullImage);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullImage__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullImage__init_0__p;
PROCEDURE NullImage__new_0__p*(): Object;
  VAR this: NullImage;
BEGIN
    NullImage__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullImage__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullImage__new_0__p;

