(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass SWTUtil extends Object*)
TYPE
  SWTUtil* = POINTER TO SWTUtilDesc;
  SWTUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SWTUtil__sinit: BOOLEAN;
  SWTUtil__sv_isSWT*: BOOLEAN;
  SWTUtil__sv_SWT*: Object;
PROCEDURE SWTUtil__sget_isSWT*(): BOOLEAN; BEGIN SWTUtil__clinit(); RETURN SWTUtil__sv_isSWT END SWTUtil__sget_isSWT;
PROCEDURE SWTUtil__sset_isSWT*(v: BOOLEAN): BOOLEAN; BEGIN SWTUtil__clinit(); SWTUtil__sv_isSWT := v; RETURN v END SWTUtil__sset_isSWT;
PROCEDURE SWTUtil__sget_SWT*(): Object; BEGIN SWTUtil__clinit(); RETURN SWTUtil__sv_SWT END SWTUtil__sget_SWT;
PROCEDURE SWTUtil__sset_SWT*(v: Object): Object; BEGIN SWTUtil__clinit(); SWTUtil__sv_SWT := v; RETURN v END SWTUtil__sset_SWT;
PROCEDURE SWTUtil__clinit*();
BEGIN
    IF SWTUtil__sinit THEN RETURN END;
    SWTUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SWTUtil__sv_isSWT := FALSE;
    SWTUtil__sv_SWT := jr_str("SWT");
    IF jr_exc # NIL THEN RETURN END;
END SWTUtil__clinit;
PROCEDURE SWTUtil__initFields*(this: SWTUtil);
BEGIN
END SWTUtil__initFields;
PROCEDURE SWTUtil__init_0__p*(this: SWTUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SWTUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SWTUtil__init_0__p;
PROCEDURE SWTUtil__new_0__p*(): Object;
  VAR this: SWTUtil;
BEGIN
    SWTUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SWTUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SWTUtil__new_0__p;

