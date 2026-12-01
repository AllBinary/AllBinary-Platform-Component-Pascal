(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison*)

(*jclass ChangedPixelsUtil extends Object*)
TYPE
  ChangedPixelsUtil* = POINTER TO ChangedPixelsUtilDesc;
  ChangedPixelsUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ChangedPixelsUtil__sinit: BOOLEAN;
  ChangedPixelsUtil__sv_START_X*: INTEGER;
  ChangedPixelsUtil__sv_START_Y*: INTEGER;
  ChangedPixelsUtil__sv_OFFSET*: INTEGER;
  ChangedPixelsUtil__sv_SCAN_SIZE*: INTEGER;
  ChangedPixelsUtil__sv_CLEAR_INT_ARRAY*: JIntArray;
PROCEDURE ChangedPixelsUtil__sget_START_X*(): INTEGER; BEGIN ChangedPixelsUtil__clinit(); RETURN ChangedPixelsUtil__sv_START_X END ChangedPixelsUtil__sget_START_X;
PROCEDURE ChangedPixelsUtil__sset_START_X*(v: INTEGER): INTEGER; BEGIN ChangedPixelsUtil__clinit(); ChangedPixelsUtil__sv_START_X := v; RETURN v END ChangedPixelsUtil__sset_START_X;
PROCEDURE ChangedPixelsUtil__sget_START_Y*(): INTEGER; BEGIN ChangedPixelsUtil__clinit(); RETURN ChangedPixelsUtil__sv_START_Y END ChangedPixelsUtil__sget_START_Y;
PROCEDURE ChangedPixelsUtil__sset_START_Y*(v: INTEGER): INTEGER; BEGIN ChangedPixelsUtil__clinit(); ChangedPixelsUtil__sv_START_Y := v; RETURN v END ChangedPixelsUtil__sset_START_Y;
PROCEDURE ChangedPixelsUtil__sget_OFFSET*(): INTEGER; BEGIN ChangedPixelsUtil__clinit(); RETURN ChangedPixelsUtil__sv_OFFSET END ChangedPixelsUtil__sget_OFFSET;
PROCEDURE ChangedPixelsUtil__sset_OFFSET*(v: INTEGER): INTEGER; BEGIN ChangedPixelsUtil__clinit(); ChangedPixelsUtil__sv_OFFSET := v; RETURN v END ChangedPixelsUtil__sset_OFFSET;
PROCEDURE ChangedPixelsUtil__sget_SCAN_SIZE*(): INTEGER; BEGIN ChangedPixelsUtil__clinit(); RETURN ChangedPixelsUtil__sv_SCAN_SIZE END ChangedPixelsUtil__sget_SCAN_SIZE;
PROCEDURE ChangedPixelsUtil__sset_SCAN_SIZE*(v: INTEGER): INTEGER; BEGIN ChangedPixelsUtil__clinit(); ChangedPixelsUtil__sv_SCAN_SIZE := v; RETURN v END ChangedPixelsUtil__sset_SCAN_SIZE;
PROCEDURE ChangedPixelsUtil__sget_CLEAR_INT_ARRAY*(): JIntArray; BEGIN ChangedPixelsUtil__clinit(); RETURN ChangedPixelsUtil__sv_CLEAR_INT_ARRAY END ChangedPixelsUtil__sget_CLEAR_INT_ARRAY;
PROCEDURE ChangedPixelsUtil__sset_CLEAR_INT_ARRAY*(v: JIntArray): JIntArray; BEGIN ChangedPixelsUtil__clinit(); ChangedPixelsUtil__sv_CLEAR_INT_ARRAY := v; RETURN v END ChangedPixelsUtil__sset_CLEAR_INT_ARRAY;
PROCEDURE ChangedPixelsUtil__clinit*();
BEGIN
    IF ChangedPixelsUtil__sinit THEN RETURN END;
    ChangedPixelsUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ChangedPixelsUtil__sv_START_X := 0;
    ChangedPixelsUtil__sv_START_Y := 0;
    ChangedPixelsUtil__sv_OFFSET := 0;
    ChangedPixelsUtil__sv_SCAN_SIZE := 0;
    ChangedPixelsUtil__sv_CLEAR_INT_ARRAY := jr_newIntArray((1800 * 1600));
    IF jr_exc # NIL THEN RETURN END;
END ChangedPixelsUtil__clinit;
PROCEDURE ChangedPixelsUtil__initFields*(this: ChangedPixelsUtil);
BEGIN
END ChangedPixelsUtil__initFields;
PROCEDURE ChangedPixelsUtil__init_0__p*(this: ChangedPixelsUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ChangedPixelsUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ChangedPixelsUtil__init_0__p;
PROCEDURE ChangedPixelsUtil__new_0__p*(): Object;
  VAR this: ChangedPixelsUtil;
BEGIN
    ChangedPixelsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ChangedPixelsUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ChangedPixelsUtil__new_0__p;
PROCEDURE ChangedPixelsUtil__s_generateBufferedImageChacheables_1__pO*(l_imageComparisonInfo: Object): JObjArray;
  VAR
    l_bufferedImageCacheables: JObjArray;
    l_originalBufferedImage: Object;
    l_bufferedImageInfo: Object;
    l_poolInterface: Object;
    l_bufferedImageCacheable: Object;
    l_index: INTEGER;
    l_vector: Object;
    l_size: INTEGER;
    l_pixelDelta: Object;
BEGIN
    ChangedPixelsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        
        l_originalBufferedImage := jr_elemObjArray(jm_getBufferedImages_0__h__cImageComparisonResult(l_imageComparisonInfo), 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bufferedImageCacheables := jr_newObjArray(2);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bufferedImageInfo := BufferedImageInfoFactory__s_getInstance_3__hIII(jgetf_imageWidth__cImageComparisonResult(l_imageComparisonInfo), jgetf_imageHeight__cImageComparisonResult(l_imageComparisonInfo), jm_getType_0__h__cBufferedImage(l_originalBufferedImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_poolInterface := BufferedImagePoolSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_bufferedImageCacheables)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImageCacheable := jcast_BufferedImageCacheable(jm_remove_1__hO__cPoolInterface(l_poolInterface, l_bufferedImageInfo));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImageCacheables.a[l_index] := l_bufferedImageCacheable;
            jm_setRGB_7__hIIIIAIII(jm_getBufferedImage_0__h(l_bufferedImageCacheables.a[l_index]), ChangedPixelsUtil__sget_START_X(), ChangedPixelsUtil__sget_START_Y(), jm_getWidth_0__h__cBufferedImageInfo(l_bufferedImageInfo), jm_getHeight_0__h__cBufferedImageInfo(l_bufferedImageInfo), ChangedPixelsUtil__sget_CLEAR_INT_ARRAY(), ChangedPixelsUtil__sget_OFFSET(), ChangedPixelsUtil__sget_SCAN_SIZE());
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_vector := jm_getNonMatchingPixelVector_0__h__cImageComparisonResult(l_imageComparisonInfo);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_pixelDelta := jcast_PixelDelta(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_getColorDelta_0__h__cPixelDelta(l_pixelDelta) = NIL) THEN
                jm_print_1__hT__cPrintStream(System__sget_out(), jr_str("ColorDelta"));
                IF jr_exc # NIL THEN RETURN NIL END;
                System__s_exit_1__hI(0);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_setRGB_3__hIII(jm_getBufferedImage_0__h(l_bufferedImageCacheables.a[0]), jm_getX_0__h__cGPoint(jm_getPoint_0__h__cPixelDelta(l_pixelDelta)), jm_getY_0__h__cGPoint(jm_getPoint_0__h__cPixelDelta(l_pixelDelta)), jm_getRgb1_0__h__cColorDelta(jm_getColorDelta_0__h__cPixelDelta(l_pixelDelta)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_setRGB_3__hIII(jm_getBufferedImage_0__h(l_bufferedImageCacheables.a[1]), jm_getX_0__h__cGPoint(jm_getPoint_0__h__cPixelDelta(l_pixelDelta)), jm_getY_0__h__cGPoint(jm_getPoint_0__h__cPixelDelta(l_pixelDelta)), jm_getRgb2_0__h__cColorDelta(jm_getColorDelta_0__h__cPixelDelta(l_pixelDelta)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bufferedImageCacheables;
    RETURN NIL;
END ChangedPixelsUtil__s_generateBufferedImageChacheables_1__pO;

