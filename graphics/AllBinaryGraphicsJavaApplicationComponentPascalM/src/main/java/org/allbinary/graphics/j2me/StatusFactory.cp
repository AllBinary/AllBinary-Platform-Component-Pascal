(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me*)

(*jclass StatusFactory extends Object*)
TYPE
  StatusFactory* = POINTER TO StatusFactoryDesc;
  StatusFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_SETSTATUS*: Object;
    f_STATUS_LABEL*: Object;
  END;
VAR
  StatusFactory__sinit: BOOLEAN;
  StatusFactory__sv_instance*: Object;
PROCEDURE StatusFactory__sget_instance*(): Object; BEGIN StatusFactory__clinit(); RETURN StatusFactory__sv_instance END StatusFactory__sget_instance;
PROCEDURE StatusFactory__sset_instance*(v: Object): Object; BEGIN StatusFactory__clinit(); StatusFactory__sv_instance := v; RETURN v END StatusFactory__sset_instance;
PROCEDURE StatusFactory__clinit*();
BEGIN
    IF StatusFactory__sinit THEN RETURN END;
    StatusFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StatusFactory__sv_instance := StatusFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StatusFactory__clinit;
PROCEDURE StatusFactory__initFields*(this: StatusFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_SETSTATUS := jr_str("setStatus");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STATUS_LABEL := jr_str("Status: ");
    IF jr_exc # NIL THEN RETURN END;
END StatusFactory__initFields;
PROCEDURE StatusFactory__init_0__p*(this: StatusFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StatusFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StatusFactory__init_0__p;
PROCEDURE StatusFactory__new_0__p*(): Object;
  VAR this: StatusFactory;
BEGIN
    StatusFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StatusFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StatusFactory__new_0__p;
PROCEDURE StatusFactory__s_getInstance_0__p*(): Object;
BEGIN
    StatusFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StatusFactory__sget_instance();
    RETURN NIL;
END StatusFactory__s_getInstance_0__p;
PROCEDURE (VAR this: StatusFactoryDesc) m_setStatusNoLog_1__pT_rV*(l_status: Object), EXTENSIBLE;
BEGIN
        jm_setText_1__hT__cJLabel(MyFrame__sget_statusJLabel(), l_status);
        IF jr_exc # NIL THEN RETURN END;
END m_setStatusNoLog_1__pT_rV;
PROCEDURE (VAR this: StatusFactoryDesc) m_setStatus_1__pT_rV*(l_status: Object), EXTENSIBLE;
BEGIN
        StatusFactory__u_setStatusNoLog_1__hT(this.jself, l_status);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_STATUS_LABEL, l_status), this.jself, this.f_SETSTATUS);
        IF jr_exc # NIL THEN RETURN END;
END m_setStatus_1__pT_rV;

