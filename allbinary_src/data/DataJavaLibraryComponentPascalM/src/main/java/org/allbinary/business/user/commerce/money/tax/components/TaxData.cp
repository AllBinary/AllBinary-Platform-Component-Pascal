(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.tax.components*)

(*jclass TaxData extends Object*)
TYPE
  TaxData* = POINTER TO TaxDataDesc;
  TaxDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TaxData__sinit: BOOLEAN;
  TaxData__sv_NAME*: Object;
  TaxData__sv_RATE*: Object;
PROCEDURE TaxData__sget_NAME*(): Object; BEGIN TaxData__clinit(); RETURN TaxData__sv_NAME END TaxData__sget_NAME;
PROCEDURE TaxData__sset_NAME*(v: Object): Object; BEGIN TaxData__clinit(); TaxData__sv_NAME := v; RETURN v END TaxData__sset_NAME;
PROCEDURE TaxData__sget_RATE*(): Object; BEGIN TaxData__clinit(); RETURN TaxData__sv_RATE END TaxData__sget_RATE;
PROCEDURE TaxData__sset_RATE*(v: Object): Object; BEGIN TaxData__clinit(); TaxData__sv_RATE := v; RETURN v END TaxData__sset_RATE;
PROCEDURE TaxData__clinit*();
BEGIN
    IF TaxData__sinit THEN RETURN END;
    TaxData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TaxData__sv_NAME := jr_str("TAX_NAME");
    IF jr_exc # NIL THEN RETURN END;
    TaxData__sv_RATE := jr_str("TAX_RATE");
    IF jr_exc # NIL THEN RETURN END;
END TaxData__clinit;
PROCEDURE TaxData__initFields*(this: TaxData);
BEGIN
END TaxData__initFields;
PROCEDURE TaxData__init_0__p*(this: TaxData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TaxData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TaxData__init_0__p;
PROCEDURE TaxData__new_0__p*(): Object;
  VAR this: TaxData;
BEGIN
    TaxData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TaxData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TaxData__new_0__p;

