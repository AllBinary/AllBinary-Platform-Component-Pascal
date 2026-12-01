(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.init*)

(*jclass Init extends Object implements InitInterface*)
TYPE
  Init* = POINTER TO InitDesc;
  InitDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  Init__sinit: BOOLEAN;
PROCEDURE Init__clinit*();
BEGIN
    IF Init__sinit THEN RETURN END;
    Init__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Init__clinit;
PROCEDURE Init__initFields*(this: Init);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Init__initFields;
PROCEDURE Init__init_0__p*(this: Init);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Init__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Init__init_0__p;
PROCEDURE Init__new_0__p*(): Object;
  VAR this: Init;
BEGIN
    Init__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Init__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Init__new_0__p;
PROCEDURE (VAR this: InitDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;

