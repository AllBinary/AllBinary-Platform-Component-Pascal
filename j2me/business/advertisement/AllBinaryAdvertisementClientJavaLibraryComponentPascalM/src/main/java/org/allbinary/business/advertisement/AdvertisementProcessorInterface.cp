(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement*)

(*jclass AdvertisementProcessorInterface extends Object*)
TYPE
  AdvertisementProcessorInterface* = POINTER TO AdvertisementProcessorInterfaceDesc;
  AdvertisementProcessorInterfaceDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AdvertisementProcessorInterface__sinit: BOOLEAN;
PROCEDURE AdvertisementProcessorInterface__clinit*();
BEGIN
    IF AdvertisementProcessorInterface__sinit THEN RETURN END;
    AdvertisementProcessorInterface__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementProcessorInterface__clinit;
PROCEDURE AdvertisementProcessorInterface__initFields*(this: AdvertisementProcessorInterface);
BEGIN
END AdvertisementProcessorInterface__initFields;
PROCEDURE AdvertisementProcessorInterface__init_0__p*(this: AdvertisementProcessorInterface);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementProcessorInterface__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementProcessorInterface__init_0__p;
PROCEDURE AdvertisementProcessorInterface__new_0__p*(): Object;
  VAR this: AdvertisementProcessorInterface;
BEGIN
    AdvertisementProcessorInterface__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementProcessorInterface__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementProcessorInterface__new_0__p;
PROCEDURE (VAR this: AdvertisementProcessorInterfaceDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_process_0__p_rV;
PROCEDURE (VAR this: AdvertisementProcessorInterfaceDesc) m_start_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_start_0__p_rV;
PROCEDURE (VAR this: AdvertisementProcessorInterfaceDesc) m_stop_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_stop_0__p_rV;

