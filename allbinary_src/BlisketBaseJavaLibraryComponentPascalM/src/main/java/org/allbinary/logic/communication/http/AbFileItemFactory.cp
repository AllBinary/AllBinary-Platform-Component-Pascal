(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http*)

(*jclass AbFileItemFactory extends DefaultFileItemFactory*)
TYPE
  AbFileItemFactory* = POINTER TO AbFileItemFactoryDesc;
  AbFileItemFactoryDesc* = EXTENSIBLE RECORD (DefaultFileItemFactoryDesc)
  END;
VAR
  AbFileItemFactory__sinit: BOOLEAN;
PROCEDURE AbFileItemFactory__clinit*();
BEGIN
    IF AbFileItemFactory__sinit THEN RETURN END;
    AbFileItemFactory__sinit := TRUE;
    DefaultFileItemFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbFileItemFactory__clinit;
PROCEDURE AbFileItemFactory__initFields*(this: AbFileItemFactory);
BEGIN
END AbFileItemFactory__initFields;
PROCEDURE AbFileItemFactory__init_0__p*(this: AbFileItemFactory);
BEGIN
        DefaultFileItemFactory__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        AbFileItemFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AbFileItemFactory__init_0__p;
PROCEDURE AbFileItemFactory__new_0__p*(): Object;
  VAR this: AbFileItemFactory;
BEGIN
    AbFileItemFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbFileItemFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbFileItemFactory__new_0__p;

