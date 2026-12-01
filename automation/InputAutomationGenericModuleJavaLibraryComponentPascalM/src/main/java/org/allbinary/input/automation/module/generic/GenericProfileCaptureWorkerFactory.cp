(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic*)

(*jclass GenericProfileCaptureWorkerFactory extends Object*)
TYPE
  GenericProfileCaptureWorkerFactory* = POINTER TO GenericProfileCaptureWorkerFactoryDesc;
  GenericProfileCaptureWorkerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GenericProfileCaptureWorkerFactory__sinit: BOOLEAN;
PROCEDURE GenericProfileCaptureWorkerFactory__clinit*();
BEGIN
    IF GenericProfileCaptureWorkerFactory__sinit THEN RETURN END;
    GenericProfileCaptureWorkerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileCaptureWorkerFactory__clinit;
PROCEDURE GenericProfileCaptureWorkerFactory__initFields*(this: GenericProfileCaptureWorkerFactory);
BEGIN
END GenericProfileCaptureWorkerFactory__initFields;
PROCEDURE GenericProfileCaptureWorkerFactory__init_0__p*(this: GenericProfileCaptureWorkerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileCaptureWorkerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileCaptureWorkerFactory__init_0__p;
PROCEDURE GenericProfileCaptureWorkerFactory__new_0__p*(): Object;
  VAR this: GenericProfileCaptureWorkerFactory;
BEGIN
    GenericProfileCaptureWorkerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileCaptureWorkerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileCaptureWorkerFactory__new_0__p;
PROCEDURE GenericProfileCaptureWorkerFactory__s_getInstance_1__pO*(l_genericProfile: Object): Object;
  VAR
    l_vector: Object;
    l_size: INTEGER;
    l_genericProfileDataWorkerType: Object;
    l_index: INTEGER;
BEGIN
    GenericProfileCaptureWorkerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_vector := jm_getGenericProfileDataWorkerTypeVector_0__h__cGenericProfile(l_genericProfile);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_genericProfileDataWorkerType := jcast_GenericProfileDataWorkerType(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_genericProfileDataWorkerType = GenericProfileDataWorkerType__sget_SCREEN_CAPTURE()) THEN
                RETURN ScreenCaptureImagesWorker__new_0__h();
            ELSIF (l_genericProfileDataWorkerType = GenericProfileDataWorkerType__sget_SAVED_CAPTURE()) THEN
                RETURN SavedCaptureImagesWorker__new_1__hO(jcast_SavedCaptureGenericProfileDataWorkerType(l_genericProfileDataWorkerType));
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_str("No CaptureWorkerInterface specified in GenericProfile")));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END GenericProfileCaptureWorkerFactory__s_getInstance_1__pO;

