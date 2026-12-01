(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass ABImageStringItem extends Object*)
TYPE
  ABImageStringItem* = POINTER TO ABImageStringItemDesc;
  ABImageStringItemDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ABImageStringItem__sinit: BOOLEAN;
PROCEDURE ABImageStringItem__clinit*();
BEGIN
    IF ABImageStringItem__sinit THEN RETURN END;
    ABImageStringItem__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABImageStringItem__clinit;
PROCEDURE ABImageStringItem__initFields*(this: ABImageStringItem);
BEGIN
END ABImageStringItem__initFields;
PROCEDURE ABImageStringItem__init_0__p*(this: ABImageStringItem);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ABImageStringItem__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ABImageStringItem__init_0__p;
PROCEDURE ABImageStringItem__new_0__p*(): Object;
  VAR this: ABImageStringItem;
BEGIN
    ABImageStringItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABImageStringItem__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABImageStringItem__new_0__p;

