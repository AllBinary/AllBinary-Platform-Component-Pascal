(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.view*)

(*jclass ViewPositionFactory extends Object implements ViewPositionFactoryInterface*)
TYPE
  ViewPositionFactory* = POINTER TO ViewPositionFactoryDesc;
  ViewPositionFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ViewPositionFactory__sinit: BOOLEAN;
PROCEDURE ViewPositionFactory__clinit*();
BEGIN
    IF ViewPositionFactory__sinit THEN RETURN END;
    ViewPositionFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ViewPositionFactory__clinit;
PROCEDURE ViewPositionFactory__initFields*(this: ViewPositionFactory);
BEGIN
END ViewPositionFactory__initFields;
PROCEDURE ViewPositionFactory__init_0__p*(this: ViewPositionFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ViewPositionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ViewPositionFactory__init_0__p;
PROCEDURE ViewPositionFactory__new_0__p*(): Object;
  VAR this: ViewPositionFactory;
BEGIN
    ViewPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ViewPositionFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ViewPositionFactory__new_0__p;
PROCEDURE (VAR this: ViewPositionFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ViewPosition__s_getInstanceD_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;

