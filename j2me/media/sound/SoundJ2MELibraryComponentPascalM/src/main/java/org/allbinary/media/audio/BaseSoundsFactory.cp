(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass BaseSoundsFactory extends Object implements SoundsFactoryInterface*)
TYPE
  BaseSoundsFactory* = POINTER TO BaseSoundsFactoryDesc;
  BaseSoundsFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_initialized*: BOOLEAN;
  END;
VAR
  BaseSoundsFactory__sinit: BOOLEAN;
PROCEDURE BaseSoundsFactory__clinit*();
BEGIN
    IF BaseSoundsFactory__sinit THEN RETURN END;
    BaseSoundsFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseSoundsFactory__clinit;
PROCEDURE BaseSoundsFactory__initFields*(this: BaseSoundsFactory);
BEGIN
END BaseSoundsFactory__initFields;
PROCEDURE BaseSoundsFactory__init_0__p*(this: BaseSoundsFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseSoundsFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseSoundsFactory__init_0__p;
PROCEDURE BaseSoundsFactory__new_0__p*(): Object;
  VAR this: BaseSoundsFactory;
BEGIN
    BaseSoundsFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseSoundsFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseSoundsFactory__new_0__p;
PROCEDURE (VAR this: BaseSoundsFactoryDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: BaseSoundsFactoryDesc) m_getSoundInterfaceArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_newObjArray(0);
    RETURN NIL;
END m_getSoundInterfaceArray_0__p_rAO;
PROCEDURE (VAR this: BaseSoundsFactoryDesc) m_setInitialized_1__pZ_rV*(l_initialized: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_initialized := l_initialized;
END m_setInitialized_1__pZ_rV;
PROCEDURE (VAR this: BaseSoundsFactoryDesc) m_isInitialized_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_initialized;
    RETURN FALSE;
END m_isInitialized_0__p_rZ;

