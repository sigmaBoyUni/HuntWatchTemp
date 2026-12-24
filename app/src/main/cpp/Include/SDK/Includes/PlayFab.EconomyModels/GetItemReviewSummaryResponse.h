#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace EconomyModels {
		class GetItemReviewSummaryResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.EconomyModels", "GetItemReviewSummaryResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.EconomyModels.Review */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LeastFavorableReview() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LeastFavorableReview");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.Review */
			void set_LeastFavorableReview(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LeastFavorableReview");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.EconomyModels.Review */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T MostFavorableReview() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MostFavorableReview");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.Review */
			void set_MostFavorableReview(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MostFavorableReview");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.EconomyModels.Rating */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Rating() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Rating");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.Rating */
			void set_Rating(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Rating");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ReviewsCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReviewsCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_ReviewsCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ReviewsCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
