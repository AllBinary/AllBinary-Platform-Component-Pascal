(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.paint*)

(*jclass PaintableFactory extends Object*)
TYPE
  PaintableFactory* = POINTER TO PaintableFactoryDesc;
  PaintableFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PaintableFactory__sinit: BOOLEAN;
PROCEDURE PaintableFactory__clinit*();
BEGIN
    IF PaintableFactory__sinit THEN RETURN END;
    PaintableFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaintableFactory__clinit;
PROCEDURE PaintableFactory__initFields*(this: PaintableFactory);
BEGIN
END PaintableFactory__initFields;
PROCEDURE PaintableFactory__init_0__p*(this: PaintableFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaintableFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaintableFactory__init_0__p;
PROCEDURE PaintableFactory__new_0__p*(): Object;
  VAR this: PaintableFactory;
BEGIN
    PaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaintableFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaintableFactory__new_0__p;
PROCEDURE (VAR this: PaintableFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NullPaintable__s_getInstance_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;

