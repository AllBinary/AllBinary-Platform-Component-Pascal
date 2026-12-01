(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass NullReader extends Reader*)
TYPE
  NullReader* = POINTER TO NullReaderDesc;
  NullReaderDesc* = EXTENSIBLE RECORD (ReaderDesc)
  END;
VAR
  NullReader__sinit: BOOLEAN;
  NullReader__sv_NULL_READER*: Object;
PROCEDURE NullReader__sget_NULL_READER*(): Object; BEGIN NullReader__clinit(); RETURN NullReader__sv_NULL_READER END NullReader__sget_NULL_READER;
PROCEDURE NullReader__sset_NULL_READER*(v: Object): Object; BEGIN NullReader__clinit(); NullReader__sv_NULL_READER := v; RETURN v END NullReader__sset_NULL_READER;
PROCEDURE NullReader__clinit*();
BEGIN
    IF NullReader__sinit THEN RETURN END;
    NullReader__sinit := TRUE;
    Reader__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullReader__sv_NULL_READER := NullReader__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullReader__clinit;
PROCEDURE NullReader__initFields*(this: NullReader);
BEGIN
END NullReader__initFields;
PROCEDURE NullReader__init_0__p*(this: NullReader);
BEGIN
    Reader__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullReader__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullReader__init_0__p;
PROCEDURE NullReader__new_0__p*(): Object;
  VAR this: NullReader;
BEGIN
    NullReader__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullReader__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullReader__new_0__p;
PROCEDURE (VAR this: NullReaderDesc) m_read_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_read_0__p_rI;
PROCEDURE (VAR this: NullReaderDesc) m_read_3__pACII_rI*(l_cbuf: JIntArray; l_off: INTEGER; l_len: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_read_3__pACII_rI;
PROCEDURE (VAR this: NullReaderDesc) m_ready_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_ready_0__p_rZ;
PROCEDURE (VAR this: NullReaderDesc) m_skip_1__pJ_rJ*(l_n: LONGINT): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_long(0);
    RETURN 0;
END m_skip_1__pJ_rJ;
PROCEDURE (VAR this: NullReaderDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_close_0__p_rV;

