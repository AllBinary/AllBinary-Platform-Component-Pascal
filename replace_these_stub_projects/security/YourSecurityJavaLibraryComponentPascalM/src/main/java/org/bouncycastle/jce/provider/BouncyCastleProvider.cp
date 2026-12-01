(* Generated Code Do Not Modify *)
(*jpackage org.bouncycastle.jce.provider*)

(*jclass BouncyCastleProvider extends Provider*)
TYPE
  BouncyCastleProvider* = POINTER TO BouncyCastleProviderDesc;
  BouncyCastleProviderDesc* = EXTENSIBLE RECORD (ProviderDesc)
  END;
VAR
  BouncyCastleProvider__sinit: BOOLEAN;
  BouncyCastleProvider__sv_info*: Object;
  BouncyCastleProvider__sv_PROVIDER_NAME*: Object;
PROCEDURE BouncyCastleProvider__sget_info*(): Object; BEGIN BouncyCastleProvider__clinit(); RETURN BouncyCastleProvider__sv_info END BouncyCastleProvider__sget_info;
PROCEDURE BouncyCastleProvider__sset_info*(v: Object): Object; BEGIN BouncyCastleProvider__clinit(); BouncyCastleProvider__sv_info := v; RETURN v END BouncyCastleProvider__sset_info;
PROCEDURE BouncyCastleProvider__sget_PROVIDER_NAME*(): Object; BEGIN BouncyCastleProvider__clinit(); RETURN BouncyCastleProvider__sv_PROVIDER_NAME END BouncyCastleProvider__sget_PROVIDER_NAME;
PROCEDURE BouncyCastleProvider__sset_PROVIDER_NAME*(v: Object): Object; BEGIN BouncyCastleProvider__clinit(); BouncyCastleProvider__sv_PROVIDER_NAME := v; RETURN v END BouncyCastleProvider__sset_PROVIDER_NAME;
PROCEDURE BouncyCastleProvider__clinit*();
BEGIN
    IF BouncyCastleProvider__sinit THEN RETURN END;
    BouncyCastleProvider__sinit := TRUE;
    Provider__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BouncyCastleProvider__sv_info := jr_str("BouncyCastle Security Provider v1.41");
    IF jr_exc # NIL THEN RETURN END;
    BouncyCastleProvider__sv_PROVIDER_NAME := jr_str("BC");
    IF jr_exc # NIL THEN RETURN END;
END BouncyCastleProvider__clinit;
PROCEDURE BouncyCastleProvider__initFields*(this: BouncyCastleProvider);
BEGIN
END BouncyCastleProvider__initFields;
PROCEDURE BouncyCastleProvider__init_0__p*(this: BouncyCastleProvider);
BEGIN
        Provider__init_3__hTDT(this, BouncyCastleProvider__sget_PROVIDER_NAME(), 1.41E0, BouncyCastleProvider__sget_info());
        IF jr_exc # NIL THEN RETURN END;
        BouncyCastleProvider__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END BouncyCastleProvider__init_0__p;
PROCEDURE BouncyCastleProvider__new_0__p*(): Object;
  VAR this: BouncyCastleProvider;
BEGIN
    BouncyCastleProvider__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BouncyCastleProvider__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BouncyCastleProvider__new_0__p;
PROCEDURE (VAR this: BouncyCastleProviderDesc) m_setParameter_2__pTO_rV*(l_parameterName: Object; l_parameter: Object), EXTENSIBLE;
BEGIN
END m_setParameter_2__pTO_rV;

