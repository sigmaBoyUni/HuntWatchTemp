#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class LivestreamingVideoStats : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "LivestreamingVideoStats", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T CommentCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CommentCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_CommentCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CommentCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReactionCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReactionCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_ReactionCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ReactionCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T TotalViews() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TotalViews");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_TotalViews(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TotalViews");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
