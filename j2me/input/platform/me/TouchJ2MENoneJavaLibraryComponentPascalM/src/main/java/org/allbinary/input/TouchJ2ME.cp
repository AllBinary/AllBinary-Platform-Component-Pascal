(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input*)

(*jclass TouchJ2ME extends Object*)
TYPE
  TouchJ2ME* = POINTER TO TouchJ2MEDesc;
  TouchJ2MEDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TouchJ2ME__sinit: BOOLEAN;
PROCEDURE TouchJ2ME__clinit*();
BEGIN
    IF TouchJ2ME__sinit THEN RETURN END;
    TouchJ2ME__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchJ2ME__clinit;
PROCEDURE TouchJ2ME__initFields*(this: TouchJ2ME);
BEGIN
END TouchJ2ME__initFields;
PROCEDURE TouchJ2ME__init_0__p*(this: TouchJ2ME);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchJ2ME__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TouchJ2ME__init_0__p;
PROCEDURE TouchJ2ME__new_0__p*(): Object;
  VAR this: TouchJ2ME;
BEGIN
    TouchJ2ME__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchJ2ME__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchJ2ME__new_0__p;
PROCEDURE (VAR this: TouchJ2MEDesc) m_pointerDragged_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_pointerDragged_2__pII_rV;
PROCEDURE (VAR this: TouchJ2MEDesc) m_pointerPressed_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_pointerPressed_2__pII_rV;
PROCEDURE (VAR this: TouchJ2MEDesc) m_pointerReleased_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_pointerReleased_2__pII_rV;

