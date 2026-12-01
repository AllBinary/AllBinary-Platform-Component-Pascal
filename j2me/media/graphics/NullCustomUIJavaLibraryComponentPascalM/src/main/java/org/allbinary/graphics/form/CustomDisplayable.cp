(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass CustomDisplayable extends Object*)
TYPE
  CustomDisplayable* = POINTER TO CustomDisplayableDesc;
  CustomDisplayableDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CustomDisplayable__sinit: BOOLEAN;
PROCEDURE CustomDisplayable__clinit*();
BEGIN
    IF CustomDisplayable__sinit THEN RETURN END;
    CustomDisplayable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomDisplayable__clinit;
PROCEDURE CustomDisplayable__initFields*(this: CustomDisplayable);
BEGIN
END CustomDisplayable__initFields;
PROCEDURE CustomDisplayable__init_0__p*(this: CustomDisplayable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomDisplayable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomDisplayable__init_0__p;
PROCEDURE CustomDisplayable__new_0__p*(): Object;
  VAR this: CustomDisplayable;
BEGIN
    CustomDisplayable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomDisplayable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomDisplayable__new_0__p;
PROCEDURE (VAR this: CustomDisplayableDesc) m_setTitle_1__pT_rV*(l_title: Object), EXTENSIBLE;
BEGIN
END m_setTitle_1__pT_rV;

