(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init.db*)

(*jclass DbInitInfo extends DbConnectionInfo*)
TYPE
  DbInitInfo* = POINTER TO DbInitInfoDesc;
  DbInitInfoDesc* = EXTENSIBLE RECORD (DbConnectionInfoDesc)
  END;
VAR
  DbInitInfo__sinit: BOOLEAN;
PROCEDURE DbInitInfo__clinit*();
BEGIN
    IF DbInitInfo__sinit THEN RETURN END;
    DbInitInfo__sinit := TRUE;
    DbConnectionInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DbInitInfo__clinit;
PROCEDURE DbInitInfo__initFields*(this: DbInitInfo);
BEGIN
END DbInitInfo__initFields;
PROCEDURE DbInitInfo__init_2__pTZ*(this: DbInitInfo; l_initFileName: Object; l_read: BOOLEAN);
BEGIN
        DbConnectionInfo__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        DbInitInfo__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DbInitInfo__init_2__pTZ;
PROCEDURE DbInitInfo__new_2__pTZ*(l_initFileName: Object; l_read: BOOLEAN): Object;
  VAR this: DbInitInfo;
BEGIN
    DbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DbInitInfo__init_2__pTZ(this, l_initFileName, l_read);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DbInitInfo__new_2__pTZ;
PROCEDURE (VAR this: DbInitInfoDesc) m_getUrl_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_url: Object;
BEGIN
        l_url := DbInitInfo__super_getUrl_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("Url: "), l_url), this.jself, jr_str("getUrl"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_url;
    RETURN NIL;
END m_getUrl_0__p_rT;
PROCEDURE (VAR this: DbInitInfoDesc) m_write_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_write_0__p_rV;
PROCEDURE (VAR this: DbInitInfoDesc) m_load_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_load_0__p_rV;
PROCEDURE (VAR this: DbInitInfoDesc) m_setHasRead_1__pZ_rV*(l_value: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setHasRead_1__pZ_rV;

