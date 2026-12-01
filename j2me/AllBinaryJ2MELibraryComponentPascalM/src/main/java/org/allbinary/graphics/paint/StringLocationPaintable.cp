(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.paint*)

(*jclass StringLocationPaintable extends LocationPaintable*)
TYPE
  StringLocationPaintable* = POINTER TO StringLocationPaintableDesc;
  StringLocationPaintableDesc* = EXTENSIBLE RECORD (LocationPaintableDesc)
    f_value*: Object;
  END;
VAR
  StringLocationPaintable__sinit: BOOLEAN;
PROCEDURE StringLocationPaintable__clinit*();
BEGIN
    IF StringLocationPaintable__sinit THEN RETURN END;
    StringLocationPaintable__sinit := TRUE;
    LocationPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StringLocationPaintable__clinit;
PROCEDURE StringLocationPaintable__initFields*(this: StringLocationPaintable);
BEGIN
END StringLocationPaintable__initFields;
PROCEDURE StringLocationPaintable__init_1__pT*(this: StringLocationPaintable; l_value: Object);
BEGIN
    LocationPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StringLocationPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_value := l_value;
END StringLocationPaintable__init_1__pT;
PROCEDURE StringLocationPaintable__new_1__pT*(l_value: Object): Object;
  VAR this: StringLocationPaintable;
BEGIN
    StringLocationPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StringLocationPaintable__init_1__pT(this, l_value);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StringLocationPaintable__new_1__pT;
PROCEDURE (VAR this: StringLocationPaintableDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_value, l_x, l_y, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

