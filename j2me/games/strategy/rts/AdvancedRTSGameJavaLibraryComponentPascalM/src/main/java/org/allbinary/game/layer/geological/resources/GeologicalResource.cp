(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.geological.resources*)

(*jclass GeologicalResource extends Object*)
TYPE
  GeologicalResource* = POINTER TO GeologicalResourceDesc;
  GeologicalResourceDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_total*: INTEGER;
    f_initTotal*: INTEGER;
  END;
VAR
  GeologicalResource__sinit: BOOLEAN;
PROCEDURE GeologicalResource__clinit*();
BEGIN
    IF GeologicalResource__sinit THEN RETURN END;
    GeologicalResource__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeologicalResource__clinit;
PROCEDURE GeologicalResource__initFields*(this: GeologicalResource);
BEGIN
END GeologicalResource__initFields;
PROCEDURE GeologicalResource__init_1__pI*(this: GeologicalResource; l_initTotal: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeologicalResource__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_initTotal := l_initTotal;
        GeologicalResource__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END GeologicalResource__init_1__pI;
PROCEDURE GeologicalResource__new_1__pI*(l_initTotal: INTEGER): Object;
  VAR this: GeologicalResource;
BEGIN
    GeologicalResource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeologicalResource__init_1__pI(this, l_initTotal);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeologicalResource__new_1__pI;
PROCEDURE (VAR this: GeologicalResourceDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        GeologicalResource__u_setTotal_1__hI(this.jself, this.f_initTotal);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: GeologicalResourceDesc) m_add_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
  VAR
    l_max: INTEGER;
BEGIN
        l_max := Integer__sget_MAX_VALUE();
        IF jr_exc # NIL THEN RETURN END;
        IF ((GeologicalResource__u_getTotal_0__h(this.jself) + l_value) > l_max) THEN
            GeologicalResource__u_setTotal_1__hI(this.jself, l_max);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            GeologicalResource__u_setTotal_1__hI(this.jself, (GeologicalResource__u_getTotal_0__h(this.jself) + l_value));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pI_rV;
PROCEDURE (VAR this: GeologicalResourceDesc) m_remove_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
        IF ((GeologicalResource__u_getTotal_0__h(this.jself) - l_value) < 0) THEN
            GeologicalResource__u_setTotal_1__hI(this.jself, 0);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            GeologicalResource__u_setTotal_1__hI(this.jself, (GeologicalResource__u_getTotal_0__h(this.jself) - l_value));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pI_rV;
PROCEDURE (VAR this: GeologicalResourceDesc) m_getTotal_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_total;
    RETURN 0;
END m_getTotal_0__p_rI;
PROCEDURE (VAR this: GeologicalResourceDesc) m_setTotal_1__pI_rV*(l_total: INTEGER), EXTENSIBLE;
BEGIN
        this.f_total := l_total;
END m_setTotal_1__pI_rV;

