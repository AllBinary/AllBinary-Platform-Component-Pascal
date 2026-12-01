(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.view*)

(*jclass CenterViewPositionFactory extends CenterStaticViewPositionFactory*)
TYPE
  CenterViewPositionFactory* = POINTER TO CenterViewPositionFactoryDesc;
  CenterViewPositionFactoryDesc* = EXTENSIBLE RECORD (CenterStaticViewPositionFactoryDesc)
  END;
VAR
  CenterViewPositionFactory__sinit: BOOLEAN;
PROCEDURE CenterViewPositionFactory__clinit*();
BEGIN
    IF CenterViewPositionFactory__sinit THEN RETURN END;
    CenterViewPositionFactory__sinit := TRUE;
    CenterStaticViewPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CenterViewPositionFactory__clinit;
PROCEDURE CenterViewPositionFactory__initFields*(this: CenterViewPositionFactory);
BEGIN
END CenterViewPositionFactory__initFields;
PROCEDURE CenterViewPositionFactory__init_0__p*(this: CenterViewPositionFactory);
BEGIN
    CenterStaticViewPositionFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CenterViewPositionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CenterViewPositionFactory__init_0__p;
PROCEDURE CenterViewPositionFactory__new_0__p*(): Object;
  VAR this: CenterViewPositionFactory;
BEGIN
    CenterViewPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CenterViewPositionFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CenterViewPositionFactory__new_0__p;

