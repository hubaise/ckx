<!DOCTYPE html>
<html lang="zh-CN">
<head>
    <meta charset="UTF-8">
    <title>温馨提醒弹窗</title>
    <style>
        .popup {
            position: fixed;
            padding: 25px;
            border-radius: 8px;
            box-shadow: 0 4px 12px rgba(0,0,0,0.15);
            font-family: '微软雅黑', sans-serif;
            z-index: 9999;
            text-align: center;
        }
        .popup-text {
            font-size: 18px;
            margin-bottom: 20px;
        }
        .popup-btn {
            padding: 8px 25px;
            border: none;
            border-radius: 4px;
            background: #4299e1;
            color: white;
            font-size: 14px;
            cursor: pointer;
        }
        .popup-btn:hover {
            background: #3182ce;
        }
    </style>
</head>
<body>
    <script>
        // 提醒文本列表（修正原Python笔误）
        const tips = [
            "注意保暖",
            "多喝热水",
            "最爱你了",
            "天天开心",
            "有你真好",
            "小欣"
        ];

        // 随机背景色列表
        const bgColors = [
            'lightpink', 'skyblue', 'lightgreen', 'lavender',
            'lightyellow', 'plum', 'coral', 'bisque', 'aquamarine',
            'mistyrose', 'honeydew', 'lavenderblush', 'oldlace'
        ];

        // 创建弹窗
        function showWarmTip(tip) {
            const popup = document.createElement('div');
            popup.className = 'popup';
            popup.style.backgroundColor = bgColors[Math.floor(Math.random() * bgColors.length)];
            
            // 随机位置（适配不同屏幕）
            const x = Math.floor(Math.random() * (window.innerWidth - 300)) + 50;
            const y = Math.floor(Math.random() * (window.innerHeight - 200)) + 50;
            popup.style.left = `${x}px`;
            popup.style.top = `${y}px`;

            // 弹窗内容
            popup.innerHTML = `
                <div class="popup-text">${tip}</div>
                <button class="popup-btn" onclick="closePopup(this.parentElement)">好的</button>
            `;

            document.body.appendChild(popup);
        }

        // 关闭弹窗
        function closePopup(popup) {
            popup.remove();
        }

        // 定时调度弹窗
        function schedulePopups(interval, count) {
            if (count > 0) {
                const randomTip = tips[Math.floor(Math.random() * tips.length)];
                showWarmTip(randomTip);
                setTimeout(() => schedulePopups(interval, count - 1), interval);
            }
        }

        // 页面加载后启动（83ms间隔，共100条，与原Python逻辑一致）
        window.onload = () => {
            schedulePopups(83, 100);
        };
    </script>
</body>
</html>
