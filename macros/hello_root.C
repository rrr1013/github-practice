void hello_root(){
  auto h = new TH1F("h","Gaussian; x; entries",100,-5,5);
  h->FillRandom("gaus", 20000);
  auto c = new TCanvas("c","c",800,600);
  h->Draw();
  c->SaveAs("gaus.png");
}
