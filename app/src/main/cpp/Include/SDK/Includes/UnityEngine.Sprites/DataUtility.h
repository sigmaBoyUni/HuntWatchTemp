#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Sprites {
		class DataUtility : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Sprites", "DataUtility", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Vector4 */
			template <typename T = BNM::Structures::Unity::Vector4> static T GetInnerUV(BNM::IL2CPP::Il2CppObject* sprite) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInnerUV", 1);
				return __bnm__method__(sprite);
			}
			/* @brief Orig Type: UnityEngine.Vector4 */
			template <typename T = BNM::Structures::Unity::Vector4> static T GetOuterUV(BNM::IL2CPP::Il2CppObject* sprite) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOuterUV", 1);
				return __bnm__method__(sprite);
			}
			/* @brief Orig Type: UnityEngine.Vector4 */
			template <typename T = BNM::Structures::Unity::Vector4> static T GetPadding(BNM::IL2CPP::Il2CppObject* sprite) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPadding", 1);
				return __bnm__method__(sprite);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T GetMinSize(BNM::IL2CPP::Il2CppObject* sprite) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMinSize", 1);
				return __bnm__method__(sprite);
			}
			
		};
	}
}
