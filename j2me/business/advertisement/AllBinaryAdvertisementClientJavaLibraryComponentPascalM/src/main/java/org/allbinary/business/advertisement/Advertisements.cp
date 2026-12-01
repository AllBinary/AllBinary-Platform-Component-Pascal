(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement*)

(*jclass Advertisements extends Object*)
TYPE
  Advertisements* = POINTER TO AdvertisementsDesc;
  AdvertisementsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_bannerList*: Object;
    f_pageList*: Object;
    f_myRandomFactory*: Object;
  END;
VAR
  Advertisements__sinit: BOOLEAN;
PROCEDURE Advertisements__clinit*();
BEGIN
    IF Advertisements__sinit THEN RETURN END;
    Advertisements__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Advertisements__clinit;
PROCEDURE Advertisements__initFields*(this: Advertisements);
BEGIN
    this.f_bannerList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_pageList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_myRandomFactory := MyRandomFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Advertisements__initFields;
PROCEDURE Advertisements__init_0__p*(this: Advertisements);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Advertisements__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Advertisements__init_0__p;
PROCEDURE Advertisements__new_0__p*(): Object;
  VAR this: Advertisements;
BEGIN
    Advertisements__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Advertisements__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Advertisements__new_0__p;
PROCEDURE (VAR this: AdvertisementsDesc) m_addPage_1__pO_rV*(l_advertisementProcessorInterface: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_pageList, l_advertisementProcessorInterface)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_pageList, l_advertisementProcessorInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addPage_1__pO_rV;
PROCEDURE (VAR this: AdvertisementsDesc) m_startRandomPage_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_random: INTEGER;
    l_advertisementProcessorInterface: Object;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_pageList);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_size > 0) THEN
            l_random := jm_getAbsoluteNextInt_1__hI__cMyRandomFactory(this.f_myRandomFactory, l_size);
            IF jr_exc # NIL THEN RETURN END;
            l_advertisementProcessorInterface := jcast_AdvertisementProcessorInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_pageList), l_random));
            IF jr_exc # NIL THEN RETURN END;
            jm_start_0__h__cAdvertisementProcessorInterface(l_advertisementProcessorInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_startRandomPage_0__p_rV;
PROCEDURE (VAR this: AdvertisementsDesc) m_processRandomPage_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_random: INTEGER;
    l_advertisementProcessorInterface: Object;
BEGIN
        IF jm_isLocked_0__h__cLockedUtil(LockedUtil__s_getInstance_0__h()) THEN
            l_size := jm_size_0__h__cBasicArrayList(this.f_pageList);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_size > 0) THEN
                l_random := jm_getAbsoluteNextInt_1__hI__cMyRandomFactory(this.f_myRandomFactory, l_size);
                IF jr_exc # NIL THEN RETURN END;
                l_advertisementProcessorInterface := jcast_AdvertisementProcessorInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_pageList), l_random));
                IF jr_exc # NIL THEN RETURN END;
                jm_process_0__h__cAdvertisementProcessorInterface(l_advertisementProcessorInterface);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processRandomPage_0__p_rV;
PROCEDURE (VAR this: AdvertisementsDesc) m_stopAllPage_0__p_rV*(), EXTENSIBLE;
  VAR
    l_advertisementProcessorInterface: Object;
    l_index: INTEGER;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_pageList);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_advertisementProcessorInterface := jcast_AdvertisementProcessorInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_pageList), l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_stop_0__h__cAdvertisementProcessorInterface(l_advertisementProcessorInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_stopAllPage_0__p_rV;
PROCEDURE (VAR this: AdvertisementsDesc) m_addBanner_1__pO_rV*(l_advertisementProcessorInterface: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_bannerList, l_advertisementProcessorInterface)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_bannerList, l_advertisementProcessorInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addBanner_1__pO_rV;
PROCEDURE (VAR this: AdvertisementsDesc) m_startAll_0__p_rV*(), EXTENSIBLE;
  VAR
    l_advertisementProcessorInterface: Object;
    l_index: INTEGER;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_bannerList);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_advertisementProcessorInterface := jcast_AdvertisementProcessorInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_bannerList), l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_start_0__h__cAdvertisementProcessorInterface(l_advertisementProcessorInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_startAll_0__p_rV;
PROCEDURE (VAR this: AdvertisementsDesc) m_stopAllBanner_0__p_rV*(), EXTENSIBLE;
  VAR
    l_advertisementProcessorInterface: Object;
    l_index: INTEGER;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_bannerList);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_advertisementProcessorInterface := jcast_AdvertisementProcessorInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_bannerList), l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_stop_0__h__cAdvertisementProcessorInterface(l_advertisementProcessorInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_stopAllBanner_0__p_rV;
PROCEDURE (VAR this: AdvertisementsDesc) m_getBanner_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
  VAR
    l_advertisementProcessorInterface: Object;
BEGIN
        l_advertisementProcessorInterface := jcast_AdvertisementProcessorInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_bannerList), l_index));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_advertisementProcessorInterface;
    RETURN NIL;
END m_getBanner_1__pI_rO;
PROCEDURE (VAR this: AdvertisementsDesc) m_stopAll_0__p_rV*(), EXTENSIBLE;
BEGIN
        Advertisements__u_stopAllBanner_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        Advertisements__u_stopAllPage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_stopAll_0__p_rV;

