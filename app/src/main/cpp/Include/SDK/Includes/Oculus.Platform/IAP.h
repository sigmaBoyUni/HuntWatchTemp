#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class IAP

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "IAP", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConsumePurchase(BNM::Structures::Mono::String* sku) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsumePurchase", 1);
				return __bnm__method__(sku);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.ProductList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetProductsBySKU(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* skus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProductsBySKU", 1);
				return __bnm__method__(skus);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.PurchaseList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetViewerPurchases() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetViewerPurchases", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.PurchaseList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetViewerPurchasesDurableCache() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetViewerPurchasesDurableCache", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.Purchase> */
			template <typename T = void* /*GENERICTYPE*/> static T LaunchCheckoutFlow(BNM::Structures::Mono::String* sku) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchCheckoutFlow", 1);
				return __bnm__method__(sku);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.ProductList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNextProductListPage(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextProductListPage", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.PurchaseList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNextPurchaseListPage(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextPurchaseListPage", 1);
				return __bnm__method__(list);
			}
			
		};
	}
}
