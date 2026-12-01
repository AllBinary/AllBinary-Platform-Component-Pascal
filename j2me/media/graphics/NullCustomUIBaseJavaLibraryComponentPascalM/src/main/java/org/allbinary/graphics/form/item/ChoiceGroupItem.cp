(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass ChoiceGroupItem extends Object*)
TYPE
  ChoiceGroupItem* = POINTER TO ChoiceGroupItemDesc;
  ChoiceGroupItemDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ChoiceGroupItem__sinit: BOOLEAN;
PROCEDURE ChoiceGroupItem__clinit*();
BEGIN
    IF ChoiceGroupItem__sinit THEN RETURN END;
    ChoiceGroupItem__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ChoiceGroupItem__clinit;
PROCEDURE ChoiceGroupItem__initFields*(this: ChoiceGroupItem);
BEGIN
END ChoiceGroupItem__initFields;
PROCEDURE ChoiceGroupItem__init_0__p*(this: ChoiceGroupItem);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ChoiceGroupItem__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ChoiceGroupItem__init_0__p;
PROCEDURE ChoiceGroupItem__new_0__p*(): Object;
  VAR this: ChoiceGroupItem;
BEGIN
    ChoiceGroupItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ChoiceGroupItem__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ChoiceGroupItem__new_0__p;

