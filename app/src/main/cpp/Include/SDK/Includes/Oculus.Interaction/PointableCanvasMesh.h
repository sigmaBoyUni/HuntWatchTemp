#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class PointableCanvasMesh : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PointableCanvasMesh", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: Oculus.Interaction.UnityCanvas.CanvasMesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _canvasMesh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_canvasMesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.UnityCanvas.CanvasMesh */
			void set__canvasMesh(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_canvasMesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessPointerEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointerEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllCanvasMeshPointable(BNM::IL2CPP::Il2CppObject* canvasMesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllCanvasMeshPointable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvasMesh);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectCanvasMesh(BNM::IL2CPP::Il2CppObject* canvasMesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCanvasMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvasMesh);
			}
			
		};
	}
}
