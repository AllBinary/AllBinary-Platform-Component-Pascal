(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log.config.type*)

(*jclass LogConfigType extends Object*)
TYPE
  LogConfigType* = POINTER TO LogConfigTypeDesc;
  LogConfigTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_name*: Object;
    f_description*: Object;
  END;
VAR
  LogConfigType__sinit: BOOLEAN;
  LogConfigType__sv_availableLogConfigTypes*: Object;
PROCEDURE LogConfigType__sget_availableLogConfigTypes*(): Object; BEGIN LogConfigType__clinit(); RETURN LogConfigType__sv_availableLogConfigTypes END LogConfigType__sget_availableLogConfigTypes;
PROCEDURE LogConfigType__sset_availableLogConfigTypes*(v: Object): Object; BEGIN LogConfigType__clinit(); LogConfigType__sv_availableLogConfigTypes := v; RETURN v END LogConfigType__sset_availableLogConfigTypes;
PROCEDURE LogConfigType__clinit*();
BEGIN
    IF LogConfigType__sinit THEN RETURN END;
    LogConfigType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LogConfigType__sv_availableLogConfigTypes := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LogConfigType__clinit;
PROCEDURE LogConfigType__initFields*(this: LogConfigType);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LogConfigType__initFields;
PROCEDURE LogConfigType__init_2__pTT*(this: LogConfigType; l_name: Object; l_description: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogConfigType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_description := l_description;
        jm_add_1__hO__cBasicArrayList(LogConfigType__sget_availableLogConfigTypes(), this);
        IF jr_exc # NIL THEN RETURN END;
END LogConfigType__init_2__pTT;
PROCEDURE LogConfigType__new_2__pTT*(l_name: Object; l_description: Object): Object;
  VAR this: LogConfigType;
BEGIN
    LogConfigType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogConfigType__init_2__pTT(this, l_name, l_description);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogConfigType__new_2__pTT;
PROCEDURE (VAR this: LogConfigTypeDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: LogConfigTypeDesc) m_getDescription_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_description;
    RETURN NIL;
END m_getDescription_0__p_rT;
PROCEDURE (VAR this: LogConfigTypeDesc) m_setName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_value;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: LogConfigTypeDesc) m_setDescription_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_description := l_value;
END m_setDescription_1__pT_rV;

