(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass SWTBlackPaintable extends Paintable*)
TYPE
  SWTBlackPaintable* = POINTER TO SWTBlackPaintableDesc;
  SWTBlackPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_basicSetColorUtil*: Object;
    f_BLACK*: Object;
  END;
VAR
  SWTBlackPaintable__sinit: BOOLEAN;
PROCEDURE SWTBlackPaintable__clinit*();
BEGIN
    IF SWTBlackPaintable__sinit THEN RETURN END;
    SWTBlackPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SWTBlackPaintable__clinit;
PROCEDURE SWTBlackPaintable__initFields*(this: SWTBlackPaintable);
BEGIN
    this.f_basicSetColorUtil := BasicColorSetUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_BLACK := jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END SWTBlackPaintable__initFields;
PROCEDURE SWTBlackPaintable__init_0__p*(this: SWTBlackPaintable);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SWTBlackPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SWTBlackPaintable__init_0__p;
PROCEDURE SWTBlackPaintable__new_0__p*(): Object;
  VAR this: SWTBlackPaintable;
BEGIN
    SWTBlackPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SWTBlackPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SWTBlackPaintable__new_0__p;
PROCEDURE (VAR this: SWTBlackPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_setBasicColorP_2__hOO__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, this.f_BLACK);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

