(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass NullWriter extends Writer*)
TYPE
  NullWriter* = POINTER TO NullWriterDesc;
  NullWriterDesc* = EXTENSIBLE RECORD (WriterDesc)
  END;
VAR
  NullWriter__sinit: BOOLEAN;
  NullWriter__sv_NULL_WRITER*: Object;
PROCEDURE NullWriter__sget_NULL_WRITER*(): Object; BEGIN NullWriter__clinit(); RETURN NullWriter__sv_NULL_WRITER END NullWriter__sget_NULL_WRITER;
PROCEDURE NullWriter__sset_NULL_WRITER*(v: Object): Object; BEGIN NullWriter__clinit(); NullWriter__sv_NULL_WRITER := v; RETURN v END NullWriter__sset_NULL_WRITER;
PROCEDURE NullWriter__clinit*();
BEGIN
    IF NullWriter__sinit THEN RETURN END;
    NullWriter__sinit := TRUE;
    Writer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullWriter__sv_NULL_WRITER := NullWriter__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullWriter__clinit;
PROCEDURE NullWriter__initFields*(this: NullWriter);
BEGIN
END NullWriter__initFields;
PROCEDURE NullWriter__init_0__p*(this: NullWriter);
BEGIN
    Writer__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullWriter__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullWriter__init_0__p;
PROCEDURE NullWriter__new_0__p*(): Object;
  VAR this: NullWriter;
BEGIN
    NullWriter__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullWriter__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullWriter__new_0__p;
PROCEDURE (VAR this: NullWriterDesc) m_write_1__pI_rV*(l_c: INTEGER), EXTENSIBLE;
BEGIN
END m_write_1__pI_rV;
PROCEDURE (VAR this: NullWriterDesc) m_write_3__pACII_rV*(l_cbuf: JIntArray; l_off: INTEGER; l_len: INTEGER), EXTENSIBLE;
BEGIN
END m_write_3__pACII_rV;
PROCEDURE (VAR this: NullWriterDesc) m_write_1__pT_rV*(l_str: Object), EXTENSIBLE;
BEGIN
END m_write_1__pT_rV;
PROCEDURE (VAR this: NullWriterDesc) m_write_3__pTII_rV*(l_str: Object; l_off: INTEGER; l_len: INTEGER), EXTENSIBLE;
BEGIN
END m_write_3__pTII_rV;
PROCEDURE (VAR this: NullWriterDesc) m_flush_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_flush_0__p_rV;
PROCEDURE (VAR this: NullWriterDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_close_0__p_rV;

