(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass NullOutputStream extends OutputStream*)
TYPE
  NullOutputStream* = POINTER TO NullOutputStreamDesc;
  NullOutputStreamDesc* = EXTENSIBLE RECORD (OutputStreamDesc)
  END;
VAR
  NullOutputStream__sinit: BOOLEAN;
  NullOutputStream__sv_NULL_OUTPUT_STREAM*: Object;
PROCEDURE NullOutputStream__sget_NULL_OUTPUT_STREAM*(): Object; BEGIN NullOutputStream__clinit(); RETURN NullOutputStream__sv_NULL_OUTPUT_STREAM END NullOutputStream__sget_NULL_OUTPUT_STREAM;
PROCEDURE NullOutputStream__sset_NULL_OUTPUT_STREAM*(v: Object): Object; BEGIN NullOutputStream__clinit(); NullOutputStream__sv_NULL_OUTPUT_STREAM := v; RETURN v END NullOutputStream__sset_NULL_OUTPUT_STREAM;
PROCEDURE NullOutputStream__clinit*();
BEGIN
    IF NullOutputStream__sinit THEN RETURN END;
    NullOutputStream__sinit := TRUE;
    OutputStream__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullOutputStream__sv_NULL_OUTPUT_STREAM := NullOutputStream__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullOutputStream__clinit;
PROCEDURE NullOutputStream__initFields*(this: NullOutputStream);
BEGIN
END NullOutputStream__initFields;
PROCEDURE NullOutputStream__init_0__p*(this: NullOutputStream);
BEGIN
    OutputStream__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullOutputStream__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullOutputStream__init_0__p;
PROCEDURE NullOutputStream__new_0__p*(): Object;
  VAR this: NullOutputStream;
BEGIN
    NullOutputStream__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullOutputStream__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullOutputStream__new_0__p;
PROCEDURE (VAR this: NullOutputStreamDesc) m_write_1__pI_rV*(l_b: INTEGER), EXTENSIBLE;
BEGIN
END m_write_1__pI_rV;
PROCEDURE (VAR this: NullOutputStreamDesc) m_write_3__pABII_rV*(l_b_j1: JIntArray; l_off: INTEGER; l_len: INTEGER), EXTENSIBLE;
BEGIN
END m_write_3__pABII_rV;
PROCEDURE (VAR this: NullOutputStreamDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_close_0__p_rV;

