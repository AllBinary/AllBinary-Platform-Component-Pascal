(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.generator*)

(*jclass ProductIdGenerator extends UniqueIdGenerator*)
TYPE
  ProductIdGenerator* = POINTER TO ProductIdGeneratorDesc;
  ProductIdGeneratorDesc* = EXTENSIBLE RECORD (UniqueIdGeneratorDesc)
    f_IDFILE*: Object;
  END;
VAR
  ProductIdGenerator__sinit: BOOLEAN;
PROCEDURE ProductIdGenerator__clinit*();
BEGIN
    IF ProductIdGenerator__sinit THEN RETURN END;
    ProductIdGenerator__sinit := TRUE;
    UniqueIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ProductIdGenerator__clinit;
PROCEDURE ProductIdGenerator__initFields*(this: ProductIdGenerator);
BEGIN
    this.f_IDFILE := jr_str("productId");
    IF jr_exc # NIL THEN RETURN END;
END ProductIdGenerator__initFields;
PROCEDURE ProductIdGenerator__init_0__p*(this: ProductIdGenerator);
  VAR
    l_stringBuffer: Object;
BEGIN
    UniqueIdGenerator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProductIdGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getMainPath_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_INIT_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_IDFILE);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, UniqueIdGenerator__sget_EXT());
        IF jr_exc # NIL THEN RETURN END;
        ProductIdGenerator__super_setFile_2__hTT(this, jm_toString_0__h__cStringMaker(l_stringBuffer), this.f_IDFILE);
        IF jr_exc # NIL THEN RETURN END;
END ProductIdGenerator__init_0__p;
PROCEDURE ProductIdGenerator__new_0__p*(): Object;
  VAR this: ProductIdGenerator;
BEGIN
    ProductIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProductIdGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProductIdGenerator__new_0__p;

