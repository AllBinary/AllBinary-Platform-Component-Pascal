(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.gui*)

(*jclass ImageJPanel extends JPanel*)
TYPE
  ImageJPanel* = POINTER TO ImageJPanelDesc;
  ImageJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_canvasStrings*: Object;
    f_isDrawn*: BOOLEAN;
    f_bufferedImage*: Object;
  END;
VAR
  ImageJPanel__sinit: BOOLEAN;
PROCEDURE ImageJPanel__clinit*();
BEGIN
    IF ImageJPanel__sinit THEN RETURN END;
    ImageJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageJPanel__clinit;
PROCEDURE ImageJPanel__initFields*(this: ImageJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_canvasStrings := CanvasStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_isDrawn := FALSE;
END ImageJPanel__initFields;
PROCEDURE ImageJPanel__init_1__pO*(this: ImageJPanel; l_bufferedImage: Object);
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        ImageJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_bufferedImage := l_bufferedImage;
        ImageJPanel__u_setSize_2__hUU(this, jm_getWidth_1__hN__cBufferedImage(this.f_bufferedImage, NIL), jm_getHeight_1__hN__cBufferedImage(this.f_bufferedImage, NIL));
        IF jr_exc # NIL THEN RETURN END;
END ImageJPanel__init_1__pO;
PROCEDURE ImageJPanel__new_1__pO*(l_bufferedImage: Object): Object;
  VAR this: ImageJPanel;
BEGIN
    ImageJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageJPanel__init_1__pO(this, l_bufferedImage);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageJPanel__new_1__pO;
PROCEDURE (VAR this: ImageJPanelDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        IF (~this.f_isDrawn) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PAINT__cCanvasStrings(this.f_canvasStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_drawImage_6__hOIIUUN__cGraphics(l_graphics, ImageJPanel__uget_bufferedImage(this.jself), 0, 0, jm_getWidth_1__hN__cBufferedImage(this.f_bufferedImage, NIL), jm_getHeight_1__hN__cBufferedImage(this.f_bufferedImage, NIL), NIL);
            IF jr_exc # NIL THEN RETURN END;
            this.f_isDrawn := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: ImageJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_layout: Object;
BEGIN
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        ImageJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 400, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 300, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;

