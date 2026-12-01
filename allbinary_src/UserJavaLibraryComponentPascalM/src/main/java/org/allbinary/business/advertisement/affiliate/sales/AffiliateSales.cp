(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement.affiliate.sales*)

(*jclass AffiliateSales extends Object*)
TYPE
  AffiliateSales* = POINTER TO AffiliateSalesDesc;
  AffiliateSalesDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AffiliateSales__sinit: BOOLEAN;
PROCEDURE AffiliateSales__clinit*();
BEGIN
    IF AffiliateSales__sinit THEN RETURN END;
    AffiliateSales__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AffiliateSales__clinit;
PROCEDURE AffiliateSales__initFields*(this: AffiliateSales);
BEGIN
END AffiliateSales__initFields;
PROCEDURE AffiliateSales__init_0__p*(this: AffiliateSales);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AffiliateSales__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AffiliateSales__init_0__p;
PROCEDURE AffiliateSales__new_0__p*(): Object;
  VAR this: AffiliateSales;
BEGIN
    AffiliateSales__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AffiliateSales__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AffiliateSales__new_0__p;
PROCEDURE (VAR this: AffiliateSalesDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;

