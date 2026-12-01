(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable.screen*)

(*jclass DisplayPointScalar extends Object*)
TYPE
  DisplayPointScalar* = POINTER TO DisplayPointScalarDesc;
  DisplayPointScalarDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DisplayPointScalar__sinit: BOOLEAN;
  DisplayPointScalar__sv_instance*: Object;
PROCEDURE DisplayPointScalar__sget_instance*(): Object; BEGIN DisplayPointScalar__clinit(); RETURN DisplayPointScalar__sv_instance END DisplayPointScalar__sget_instance;
PROCEDURE DisplayPointScalar__sset_instance*(v: Object): Object; BEGIN DisplayPointScalar__clinit(); DisplayPointScalar__sv_instance := v; RETURN v END DisplayPointScalar__sset_instance;
PROCEDURE DisplayPointScalar__clinit*();
BEGIN
    IF DisplayPointScalar__sinit THEN RETURN END;
    DisplayPointScalar__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DisplayPointScalar__sv_instance := DisplayPointScalar__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DisplayPointScalar__clinit;
PROCEDURE DisplayPointScalar__initFields*(this: DisplayPointScalar);
BEGIN
END DisplayPointScalar__initFields;
PROCEDURE DisplayPointScalar__init_0__p*(this: DisplayPointScalar);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DisplayPointScalar__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DisplayPointScalar__init_0__p;
PROCEDURE DisplayPointScalar__new_0__p*(): Object;
  VAR this: DisplayPointScalar;
BEGIN
    DisplayPointScalar__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DisplayPointScalar__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DisplayPointScalar__new_0__p;
PROCEDURE DisplayPointScalar__s_getInstance_0__p*(): Object;
BEGIN
    DisplayPointScalar__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DisplayPointScalar__sget_instance();
    RETURN NIL;
END DisplayPointScalar__s_getInstance_0__p;
PROCEDURE (VAR this: DisplayPointScalarDesc) m_processX_1__pI_rI*(l_value: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN l_value;
    RETURN 0;
END m_processX_1__pI_rI;
PROCEDURE (VAR this: DisplayPointScalarDesc) m_processY_1__pI_rI*(l_value: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN l_value;
    RETURN 0;
END m_processY_1__pI_rI;
PROCEDURE (VAR this: DisplayPointScalarDesc) m_process_1__pO_rO*(l_point: Object): Object, EXTENSIBLE;
BEGIN
        RETURN l_point;
    RETURN NIL;
END m_process_1__pO_rO;

