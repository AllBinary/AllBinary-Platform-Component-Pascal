(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ItemIndexPaintable extends Object*)
TYPE
  ItemIndexPaintable* = POINTER TO ItemIndexPaintableDesc;
  ItemIndexPaintableDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ItemIndexPaintable__sinit: BOOLEAN;
  ItemIndexPaintable__sv_instance*: Object;
PROCEDURE ItemIndexPaintable__sget_instance*(): Object; BEGIN ItemIndexPaintable__clinit(); RETURN ItemIndexPaintable__sv_instance END ItemIndexPaintable__sget_instance;
PROCEDURE ItemIndexPaintable__sset_instance*(v: Object): Object; BEGIN ItemIndexPaintable__clinit(); ItemIndexPaintable__sv_instance := v; RETURN v END ItemIndexPaintable__sset_instance;
PROCEDURE ItemIndexPaintable__clinit*();
BEGIN
    IF ItemIndexPaintable__sinit THEN RETURN END;
    ItemIndexPaintable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ItemIndexPaintable__sv_instance := ItemIndexPaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ItemIndexPaintable__clinit;
PROCEDURE ItemIndexPaintable__initFields*(this: ItemIndexPaintable);
BEGIN
END ItemIndexPaintable__initFields;
PROCEDURE ItemIndexPaintable__init_0__p*(this: ItemIndexPaintable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ItemIndexPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ItemIndexPaintable__init_0__p;
PROCEDURE ItemIndexPaintable__new_0__p*(): Object;
  VAR this: ItemIndexPaintable;
BEGIN
    ItemIndexPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ItemIndexPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ItemIndexPaintable__new_0__p;
PROCEDURE ItemIndexPaintable__s_getInstance_0__p*(): Object;
BEGIN
    ItemIndexPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ItemIndexPaintable__sget_instance();
    RETURN NIL;
END ItemIndexPaintable__s_getInstance_0__p;
PROCEDURE (VAR this: ItemIndexPaintableDesc) m_paint_5__pOIOII_rI*(l_graphics: Object; l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_paint_5__pOIOII_rI;

