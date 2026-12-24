#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class BestFitAllocator : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "BestFitAllocator", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T $totalSize$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$totalSize$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_$totalSize$(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("$totalSize$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator/Block */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FirstBlock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator/Block */
				void set_m_FirstBlock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FirstBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator/Block */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FirstAvailableBlock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstAvailableBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator/Block */
				void set_m_FirstAvailableBlock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FirstAvailableBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator/BlockPool */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BlockPool() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlockPool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator/BlockPool */
				void set_m_BlockPool(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BlockPool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T m_HighWatermark() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HighWatermark");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_m_HighWatermark(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_HighWatermark");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T get_totalSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_totalSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T get_highWatermark() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_highWatermark", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.Alloc */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Allocate(BNM::Types::uint size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Allocate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Free(BNM::IL2CPP::Il2CppObject* alloc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Free", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alloc);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator/Block */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CoalesceBlockWithPrevious(BNM::IL2CPP::Il2CppObject* block) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CoalesceBlockWithPrevious", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](block);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator/Block */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BestFitFindAvailableBlock(BNM::Types::uint size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BestFitFindAvailableBlock", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SplitBlock(BNM::IL2CPP::Il2CppObject* block, BNM::Types::uint size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitBlock", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](block, size);
				}
				
			};
		}
	}
}
