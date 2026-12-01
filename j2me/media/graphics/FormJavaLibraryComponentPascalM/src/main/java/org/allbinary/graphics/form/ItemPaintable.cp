(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ItemPaintable extends Object*)
TYPE
  ItemPaintable* = POINTER TO ItemPaintableDesc;
  ItemPaintableDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ItemPaintable__sinit: BOOLEAN;
PROCEDURE ItemPaintable__clinit*();
BEGIN
    IF ItemPaintable__sinit THEN RETURN END;
    ItemPaintable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ItemPaintable__clinit;
PROCEDURE ItemPaintable__initFields*(this: ItemPaintable);
BEGIN
END ItemPaintable__initFields;
PROCEDURE ItemPaintable__init_0__p*(this: ItemPaintable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ItemPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ItemPaintable__init_0__p;
PROCEDURE ItemPaintable__new_0__p*(): Object;
  VAR this: ItemPaintable;
BEGIN
    ItemPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ItemPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ItemPaintable__new_0__p;
PROCEDURE (VAR this: ItemPaintableDesc) m_paint_4__pOIII_rV*(l_graphics: Object; l_currentIndex: INTEGER; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_paint_4__pOIII_rV;

